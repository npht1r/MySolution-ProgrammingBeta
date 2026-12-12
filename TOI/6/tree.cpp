#include<bits/stdc++.h>
using namespace std;


bool chk(int root1[],int root2[],int n){
	for(int i=1;i<=n;i++){
		if(root1[i] != root2[i]) return false;
	}
	return true;
}

int main(){
	int n,x,y;
	for(int l=0;l<5;l++){
		cin >> n;
		int root1[n+1];
		int root2[n+1];
		fill_n(root1,n+1,0);
		fill_n(root2,n+1,0);
		for(int i=0;i<n-1;i++){
			cin >> x >> y;
			root1[x]++;
			root1[y]++;
		}
		for(int i=0;i<n-1;i++){
			cin >> x >> y;
			root2[x]++;
			root2[y]++;
		}
		if(chk(root1,root2,n)) cout << "Y";
		else cout << "N";
	}
	return 0;
	
}