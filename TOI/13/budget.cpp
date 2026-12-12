#include<iostream>
#include<vector>
#include<list>
#include<queue>
#include<algorithm>
using namespace std;
int lim;

void print(vector <vector <int>> &dist){
	for(int i=0;i<dist.size();i++){
		cout << dist[i][0] << " " << dist[i][1] << " || ";
	}
	cout << "\n";
}

void print2(vector <int> &dist){
	for(int i=0;i<dist.size();i++){
		cout << dist[i] << " ";
	}
	cout << "\n";
}

bool func(vector <int> v1,vector <int> v2){
	return v1[0] < v2[0];
}

void dijkstra(int i,int b,vector <list <pair <int,int>>> &adj){
	queue <pair <int,int>> q1; // queue
	
	vector <int> dist1(adj.size(),2147483647); //visit
	
	dist1[i] = 0;
	q1.push({i,0});
	while(!q1.empty()){
		int node=q1.front().first;
		q1.pop();
		list <pair<int,int>> :: iterator it ;
		for(it=adj[node].begin();it!=adj[node].end();it++){
			if(dist1[it->first] > dist1[node] + it->second && dist1[node] + it->second <= lim){
				dist1[it->first] = dist1[node] + it->second;
				q1.push({it->first,dist1[it->first]});
			}
		}
	}
	queue <pair <int,int>> q2;
	vector <vector <int>> dist2(adj.size(),vector <int>(2,2147483647));
	dist2[b][0] = 0;
	dist2[b][1] = b;
	q2.push({b,0});
	while(!q2.empty()){
		int node=q2.front().first;
		q2.pop();
		list <pair<int,int>> :: iterator it ;
		for(it=adj[node].begin();it!=adj[node].end();it++){
			if(dist2[it->first][0] > dist2[node][0] + it->second){
				dist2[it->first][0] = dist2[node][0] + it->second;
				dist2[it->first][1] = it->first;
				q2.push({it->first,dist2[it->first][0]});
			}
		}
	}
	//print2(dist1);
	if(dist1[b] != 2147483647) cout << b << " " << dist1[b] << " " << 0;
	else{
		sort(dist2.begin(),dist2.end(),func);
		for(int j=1;j<dist2.size();j++){
			int x=dist2[j][0] , y=dist2[j][1];
			if(dist1[y] != 2147483647){
				cout << y << " " << dist1[y] << " " << x ;
				return;
			}
		}
		//print(dist2);
	}
}

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	int n,m,x,y,w,a,b;
	cin >> n >> m;
	vector <list <pair <int,int>>> adj(n);
	cin >> a >> b >> lim;
	for(int i=0;i<m;i++){
		cin >> x >> y >> w;
		adj[x].push_back({y,w});
		adj[y].push_back({x,w});
	}
	dijkstra(a,b,adj);
}