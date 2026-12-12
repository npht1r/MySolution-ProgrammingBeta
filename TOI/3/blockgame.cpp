#include<iostream>
#include<string>
#include<vector>

using namespace std ;
int score=0;

void print(int n,int m,vector <vector <char>> &mp){
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			cout << mp[i][j];
			if(j!=m-1){
				cout << " ";
			}
		}
		cout << "\n";
	}
}

void move(int i,int j,vector <vector <char>> &mp,char text){
	if(mp[i][j] == '#' || mp[i][j] == '-'){
		score -= 5;
		return ;
	}
	if(text == 'R'){
		if(mp[i][j+1] != '-'){
			score -= 5;
			return ;
		}
		swap(mp[i][j],mp[i][j+1]);
	}
	if(text == 'L'){
		if(mp[i][j-1] != '-'){
			score -= 5;
			return ;
		}
		swap(mp[i][j],mp[i][j-1]);
	}
}

bool fall(int n,int m,vector <vector <char>> &mp){
	bool chk=true;
	for(int i=n-2;i>=0;i--){
		for(int j=m-2;j>=1;j--){
			if(mp[i][j] >= 'A' && mp[i][j] <= 'Z'){
				for(int l=i+1;l<n;l++){
					if(mp[l][j] != '-'){
						swap(mp[i][j],mp[l-1][j]);
						chk = false;
						break;
					}
				}
			}
		}
	}
	return chk;
}
int del(int i,int j,int n,int m,vector <vector <char>> &mp,vector <vector <bool>> &c,char text){
	if(i < 0 || j < 0 || i == n || j == m){
		return 0;
	}
	if(c[i][j] == true){
		return 0;
	}
	if(mp[i][j] != text){
		return 0;
	}
	if(mp[i][j] == text){
		c[i][j] = true;
		mp[i][j] = '-';
		return del(i+1,j,n,m,mp,c,text)+del(i-1,j,n,m,mp,c,text)+del(i,j+1,n,m,mp,c,text)+del(i,j-1,n,m,mp,c,text) + 1;
	}
	c[i][j] = true;
	return del(i+1,j,n,m,mp,c,text)+del(i-1,j,n,m,mp,c,text)+del(i,j+1,n,m,mp,c,text)+del(i,j-1,n,m,mp,c,text);
}

bool bomb(int n,int m,vector <vector <char>> &mp){
	bool chk=true;
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			if(mp[i][j] >= 'A' && mp[i][j] <= 'Z'){
				vector <vector <bool>> c (n,vector <bool> (m,false));
				char tmp=mp[i][j];
				int tmp2 = del(i,j,n,m,mp,c,mp[i][j]);
				if(tmp2 == 1){
					mp[i][j] = tmp;
				}
				else{
					chk=false;
					score = score + (tmp2*5);
				}
			}
		}
	}
	return chk;
}

int main(){
	ios_base :: sync_with_stdio(false);
	cin.tie(NULL);
	int n,m,w;
	cin >> n >> m ;
	vector <vector <char>> mp(n,vector <char>(m));
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			cin >> mp[i][j];
		}
	}
	cin >> w;
	char tmp;
	int x,y;
	for(int i=0;i<w;i++){
		cin >> x >> y >> tmp;
		move(x,y,mp,tmp);
		bool c1=false,c2=false;
		while(!c1 && !c2){
			c1=fall(n,m,mp);
			c2=bomb(n,m,mp);
		}
	}
	
	cout << score;
	cout << "\n";
	print(n,m,mp);
	//move(0,1,mp,'R');
	//fall(n,m,mp);
	
	//bomb(n,m,mp);
	//
	
}