#include<bits/stdc++.h>
using namespace std;

int recur(int i,int j,int n,int m,vector <string> &mp,vector <vector <bool>> &vs){
	if(i==n || j==m || i<0 || j<0){
		return 0;
	}
	if(vs[i][j] == true){
		return 0;
	}
	if(mp[i][j] != 'P'){
		return 0;
	}
	vs[i][j] = true;
	return recur(i+1,j,n,m,mp,vs) + recur(i-1,j,n,m,mp,vs) + recur(i,j+1,n,m,mp,vs) + recur(i,j-1,n,m,mp,vs) + 1;
	
}

pair <int,int> draw(int a,int b,int n,int m,int scale,vector <string> &mp){
	vector <vector <bool>> vs(70,vector <bool> (70,false));
	int water=0,area=0;;
	for(int i=a;i<a+scale;i++){
		for(int j=b;j<b+scale;j++){
			if(i >= n || j >= m ) return {-1,-1};
			if(mp[i][j] == 'P'){
				if(recur(i,j,n,m,mp,vs) != 0){
					water++;
				}
				area++;
			}
			if(mp[i][j] == 'S'){
				area++;
			}
			if(mp[i][j] == 'T'){
				return {-1,-1};
			}
		}
	}
	//if(area != scale*scale){
	//	return {-1,-1};
	//}
	return {area,water};
}

int main(){
	int n,m;
	cin >> m >> n;
	vector <string> mp;
	for(int i=0;i<n;i++){
		string tmp;
		cin >> tmp;
		mp.push_back(tmp);
	}
	vector <pair <int,int>> v;
	v.push_back({0,0});
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			for(int l=1;l<=min(n,m);l++){
				pair <int,int> p = draw(i,j,n,m,l,mp);
				if(p.first == -1){
					break;
				}
				v.push_back(p);
			}
		}
	}
	sort (v.begin() , v.end() , greater <pair <int,int>> ());
	int mn=INT_MAX;
	for(int i=0;i<v.size();i++){
		if(v[i].first != v[0].first){
			break;
		}
		mn = min(mn,v[i].second);
	}
	cout << v[0].first << " " << mn ;
}