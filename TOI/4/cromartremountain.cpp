#include<bits/stdc++.h>

using namespace std;
int mx_i=INT_MIN,mx_j=INT_MIN;
vector <vector <char>> mp(100,vector <char> (100,'.'));

void print(){
	for(int i=mx_i;i>=1;i--){
		for(int j=1;j<=mx_j;j++){
			cout << mp[i][j];
		}
		cout << "\n";
	}
}

void edit(){
	for(int i=mx_i-1;i>=1;i--){ // v
		for(int j=2;j<mx_j;j++){
			if(mp[i][j] == '/' || mp[i][j] == '\\'){
				if(mp[i][j] == '/' && mp[i+1][j-1] == '\\'){
					mp[i][j] = 'v';
				}
				else if(mp[i][j] == '\\' && mp[i+1][j+1] == '/'){
					mp[i][j] = 'v';
				}
			}
		}
	}
	for(int i=mx_i-1;i>=1;i--){ //
		for(int j=2;j<mx_j;j++){
			if(mp[i][j] == '/' || mp[i][j] == '\\'){
				if(mp[i][j+1] == 'X' && mp[i][j-1] == 'X'){
					mp[i][j] = 'X';
				}
			}
		}
	}
}

void draw(int st,int size){
	int lt=st;
	int rt=st+(2*size)-1;
	for(int i=1;i<=size;i++){
		for(int j=st;j<=st+(2*size)-1;j++){
			if(j == lt && lt!=rt){
				mp[i][j] = '/';
			}
			if(j == rt && lt!=rt){
				mp[i][j] = '\\';
			}
			if(j > lt && j < rt){
				mp[i][j] = 'X';
			}
		}
		rt--;
		lt++;
	}
}

int main(){
	int st,size;
	int n;
	cin >> n;
	vector <pair<int,int>> v;
	for(int i=0;i<n;i++){
		cin >> st >> size;
		v.push_back({st,size});
		mx_i = max(mx_i,size);
		mx_j = max(mx_j,st+(size*2)-1);
	}
	for(int i=0;i<n;i++){
		draw(v[i].first,v[i].second);
	}
	edit();
	print();
}