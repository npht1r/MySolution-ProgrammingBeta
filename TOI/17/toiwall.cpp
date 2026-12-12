#include<bits/stdc++.h>
using namespace std;

int di[] = {1,0,-1,0};
int dj[] = {0,1,0,-1};

void print(vector <string> &mp){
	for(int i=0;i<mp.size();i++){
		cout << mp[i] << "\n";
	}
}

int recur(int i,int j,int n,int m,vector <string> &mp,vector <vector <bool>> &vs){
	if(i < 0 || j < 0 || i>= n || j>=m){
		return 0;
	}
	if(vs[i][j] == true){
		return 0;
	}
	if(mp[i][j] == 'w' || mp[i][j] == '.'){
		return 0;
	}
	int c=0;
	for(int l=0;l<4;l++){
		if(mp[i+di[l]][j+dj[l]] == 'w'){
			c++;
		}
	}
	vs[i][j] = true;
	mp[i][j] = '-';
	return recur(i+1,j,n,m,mp,vs)+recur(i,j+1,n,m,mp,vs)+recur(i-1,j,n,m,mp,vs)+recur(i,j-1,n,m,mp,vs)+c;
}

void flood(vector <string> &mp){
	int n=mp.size();
	int m=mp[0].size();
	queue <pair <int,int>> q;
	vector <vector <bool>> vs(n,vector <bool>(m,false));
	mp[0][0] = 'w';
	q.push({0,0});
	vs[0][0] = true;
	while(!q.empty()){
		int i=q.front().first;
		int j=q.front().second;
		q.pop();
		for(int l=0;l<4;l++){
			if(i+di[l]<n && i+di[l]>=0 && j+dj[l]<m && j+dj[l]>=0 && mp[i+di[l]][j+dj[l]]!='X' && vs[i+di[l]][j+dj[l]] == false){
				mp[i+di[l]][j+dj[l]] = 'w';
				vs[i+di[l]][j+dj[l]] = true;
				q.push({i+di[l],j+dj[l]});
			}
		}
	}
	//print(mp);
}

int main(){
	int n,m;
	cin >> n >> m;
	vector <string> mp;
	vector <vector <bool>> vs(n,vector <bool>(m,false));
	string tmp;
	for(int i=0;i<n;i++){
		cin >> tmp;
		mp.push_back(tmp);
	}
	flood(mp);
	int mx = -1;
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			if(mp[i][j] == 'X'){
				int tmp = recur(i,j,n,m,mp,vs);
				mx = max(mx,tmp);
				//cout << tmp << " ";
			}
		}
	}
	cout << mx;
	
}