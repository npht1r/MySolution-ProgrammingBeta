#include<bits/stdc++.h>
using namespace std;

int main(){
	int n,m;
	cin >> n >> m;
	string t1,t2,k;
	cin >> t1 >> t2 >> k;
	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			vector <char> v(3);
			v[0]=t1[j];
			v[1]=t2[j];
			v[2]=k[i];
			sort(v.begin(),v.end());
			k[i] = v[1];
		}
	}
	cout << k;
}
