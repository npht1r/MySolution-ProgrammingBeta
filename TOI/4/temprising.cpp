#include<bits/stdc++.h>
using namespace std;


int bfs(int x,int y,vector <vector <int>> area){
	
	int n=area.size();
	int m=area[0].size();
	int di[4] = {1,0,-1,0};
	int dj[4] = {0,1,0,-1};
	queue <pair <int,int>> q;
	vector <vector <bool>> vs(n,vector <bool> (m,false));
	q.push({x,y});
	vs[x][y] = true;
	int mx=area[x][y];
	while(!q.empty()){
		int i = q.front().first;
		int j = q.front().second;
		q.pop();
		for(int  l=0;l<4;l++){
			if(i+di[l]>=0 && i+di[l]<n&& j+dj[l]>=0 && j+dj[l]<m && vs[i+di[l]][j+dj[l]] == false && area[i+di[l]][j+dj[l]] != 100 && area[i+di[l]][j+dj[l]]>area[i][j]){
				vs[i+di[l]][j+dj[l]] =true;
				mx = max(mx,area[i+di[l]][j+dj[l]]);
				q.push({i+di[l],j+dj[l]});
			}
		}
	}
	return mx;
}

int main(){
	int n;
	cin >> n;
	vector <vector <int>> area(n,vector <int>(n,0));
	int x,y;
	cin >> x >> y;
	
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			cin >> area[i][j];
		}
	}
	cout << bfs(y-1,x-1,area);
}