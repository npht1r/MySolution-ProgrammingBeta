#include<bits/stdc++.h>
using namespace std;

void recur(int i,int j,int n,int m,vector <vector <int>> &v,vector <int> op){
	if(j>m || j<=0 ){
		return;
	}
	if(v[i][j] == 1) return ;
	if(i==n && v[i][j] == 0){
		for(auto l:op){
			cout << l << "\n";
		}
		return ;
	}
	if(v[i+1][j-1] != 1){
		op.push_back(1);
		recur(i+1,j-1,n,m,v,op);
		op.pop_back();
	}
	if(v[i+1][j+1] != 1){
		op.push_back(2);
		recur(i+1,j+1,n,m,v,op);
		op.pop_back();
	}
	
	if(v[i+1][j] != 1){
		op.push_back(3);
		recur(i+1,j,n,m,v,op);
		op.pop_back();
	}
	return ;
}

int main(){
	int n,m,s;
	cin >> m >> s >> n;
	vector <vector <int>> v(n+2,vector <int> (m+1,0));
	v[0][s]=2; // set start
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			cin >> v[i][j];
		}
	}
	vector <int> op;
	recur(0,s,n,m,v,op);
}