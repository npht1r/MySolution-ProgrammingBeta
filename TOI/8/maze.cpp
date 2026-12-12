#include<iostream>
#include<string>
#include<vector>
#include<queue>

using namespace std;

int check(int i,int j,int n,int m,vector <vector <int>> &v,int s){	
	if(i < 0 || i == n || j < 0 || j == m){
		return 1000000;
	}
	if(v[i][j] == 0 && s != 1){
		return 1000000;
	}
	if(v[i][j] > 0){
		return v[i][j];
	}
	return min(check(i+1,j,n,m,v,s+1),min(check(i-1,j,n,m,v,s+1),min(check(i,j+1,n,m,v,s+1),check(i,j-1,n,m,v,s+1))));
}

void flood(int i,int j,vector <vector <int>> &mp,vector <vector <int>> &visit){
	int n=mp.size();
	int m=mp[0].size();
	queue <pair <int,int>> q;
	q.push({i,j});
	visit[i][j] = 1 ;
	while(!q.empty()){
		int x = q.front().first;
		int y = q.front().second;
		q.pop();
		if(x+1 < n && visit[x+1][y] == 0 && mp[x+1][y] != 0){
			q.push({x+1,y});
			visit[x+1][y] +=  visit[x][y] + 1;
		}
		if(x-1 >= 0 && visit[x-1][y] == 0 && mp[x-1][y] != 0){
			q.push({x-1,y});
			visit[x-1][y] +=  visit[x][y] + 1;
		}
		if(y+1 < m && visit[x][y+1] == 0 && mp[x][y+1] != 0){
			q.push({x,y+1});
			visit[x][y+1] +=  visit[x][y] + 1;
		}
		if(y-1 >= 0 && visit[x][y-1] == 0 && mp[x][y-1] != 0){
			q.push({x,y-1});
			visit[x][y-1] +=  visit[x][y] + 1;
		}
	}
}

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	int n,m,a,b,x,y,tmp2,tmp1;
	cin >> n >> m;
	vector <vector <int>> mp(n,vector <int>(m,0));
	vector <vector <int>> v1(n,vector <int>(m,0));
	vector <vector <int>> v2(n,vector <int>(m,0));
	cin >> a >> b >> x >> y;
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			cin >> mp[i][j];
		}
	}
	flood(a-1,b-1,mp,v1);
	flood(x-1,y-1,mp,v2);
	int tmp=1000000;
	int cnt=0;
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			if(mp[i][j] == 0){
				tmp1 = check(i,j,n,m,v1,1);
				tmp2 = check(i,j,n,m,v2,1);
				if(tmp1 != 1000000 && tmp2 != 1000000){
					tmp = min(tmp1+tmp2,tmp);
					cnt++;
				}
			}
		}
	}
	cout << cnt << "\n" << tmp+1;
}