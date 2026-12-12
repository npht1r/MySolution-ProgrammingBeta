#include<bits/stdc++.h>
using namespace std;
int di[8] = {1,0,-1,0,1,-1,-1,1};
int dj[8] = {0,1,0,-1,1,-1,1,-1};
int n,m;

int bfs(int a,int b,vector <string> &v){
	queue <pair <int,int>> q;
	q.push({a,b});
	while(!q.empty()){
		int x=q.front().first;
		int y=q.front().second;
		q.pop();
		for(int i=0;i<8;i++){
			if(x+di[i] >= 0 && x+di[i] < n && y+dj[i] >= 0 && y+dj[i] < m && v[x+di[i]][y+dj[i]] == '1'){
				v[x+di[i]][y+dj[i]] = '0';
				q.push({x+di[i],y+dj[i]});
			}
		}
	}
	return 1;
}

int main(){
	cin >> n >> m;	
	vector <string> v;
	string tmp;
	for(int i=0;i<n;i++){
		cin >> tmp;
		v.push_back(tmp);
	}
	int c=0;
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			if(v[i][j] == '1') c+=bfs(i,j,v);
		}
	}
	cout << c;
	return 0;
}