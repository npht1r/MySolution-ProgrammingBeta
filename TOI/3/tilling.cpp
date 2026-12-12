#include<bits/stdc++.h>
using namespace std;

int recur(int i,int j,int s,int n,vector <vector <int>> &v,vector <vector <bool>> &vs,pair <int,int> &v2){
	if(i<0 || j<0 || i==n || j == n) return 0;
	if(v[i][j] != s) return 0;
	if(vs[i][j]) return 0;
	if(v[i][j] == 0) return 0;
	vs[i][j] = true;
	v2.first+= i;
	v2.second += j;
	return   recur(i+1,j,s,n,v,vs,v2)+recur(i-1,j,s,n,v,vs,v2)+recur(i,j+1,s,n,v,vs,v2)+recur(i,j-1,s,n,v,vs,v2) + 1;
}

int main(){
	int ct=0;
	int n;
	cin >> n;
	vector <vector <int>> v(n,vector <int> (n));
	vector <vector <bool>> vs(n,vector <bool> (n,false));
	
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			cin >> v[i][j];
		}
	}
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			if(vs[i][j] == false){
				pair <int,int> v2;
				v2.first = 0;
				v2.second =0;
				int x=recur(i,j,v[i][j],n,v,vs,v2);
				if(x==3 && v2.first % 3 != 0 && v2.second % 3 != 0){
					ct++;
				}
			}
		}
	}
	cout << ct;
}