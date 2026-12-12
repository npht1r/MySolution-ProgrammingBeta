#include<bits/stdc++.h>
using namespace std;

int parent[3000]={};

bool func(pair <int,pair<int,int>> &v1,pair <int,pair<int,int>> &v2){
	return v1.first > v2.first;
}

int findroot(int l){
	if(l == parent[l]) return l;
	return parent[l] = findroot(parent[l]);
}

int main(){
	ios_base :: sync_with_stdio(false);
	cin.tie(NULL);
	int n,m,x,y,w;
	cin >>	n >> m;
	vector <pair <int,pair<int,int>>> v;
	for(int i=0;i<m;i++){
		cin >> x >> y >> w;
		v.push_back({w,{x,y}});
	}
	sort(v.begin(),v.end(),func);
	int s,e,num;
	int mn=-1;	
	cin >> s >> e >> num;
	for(int i=0;i<=n;i++){
		parent[i]=i;
	}
	for(int i=0;i<m;i++){ //kruskal
		int a,b;
		a=v[i].second.first;
		b=v[i].second.second;
		a=findroot(a);
		b=findroot(b);
		if(findroot(s) == findroot(e)){
			int tmp = num / (mn-1);
			num = num % (mn-1);
			if(num != 0) cout << tmp+1;
			else cout << tmp;
			return 0;
		}
		if(a != b){
			if(mn == -1) mn = v[i].first;
			else mn = min(v[i].first,mn);
			parent[a] = b;
		}
	}		
}