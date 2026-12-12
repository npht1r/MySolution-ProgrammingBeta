#include <bits/stdc++.h>
using namespace std;
long long parent[200001]={};
bool func(pair <long long,pair<int,int>> &v1,pair <long long,pair<int,int>> &v2){
	return v1.first > v2.first;
}

int findroot(int i){
	if(i == parent[i]) return i;
	return parent[i]=findroot(parent[i]);
}


int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	int n,m,x,y;
	cin >> n >> m;
	vector <pair <long long,pair<int,int>>> adj;
	for(int i=0;i<m;i++){ //create adj
		long long w;
		cin >> x >> y >> w;
		adj.push_back({w,{x,y}});
	}
	sort(adj.begin(),adj.end(),func);

	long long sum = 0;
	for(int i=0;i<=n;i++){ //parent create
		parent[i] = i;
	}
	for(int i=0;i<m;i++){
		int a,b;
		a=adj[i].second.first;
		b=adj[i].second.second;
		a=findroot(a);
		b=findroot(b);
		if(a != b){
			sum += adj[i].first - 1;
			parent[a] = b;
		}
	}
	cout << sum;
}