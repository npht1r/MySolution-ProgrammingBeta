#include<bits/stdc++.h>
using namespace std;
int main(){
	int mx=-1;
	int n;
	cin >> n;
	vector <int> v(n);
	for(int i=0;i<n;i++){
		cin >> v[i];
	}
	sort(v.begin(),v.end());
	vector <int> chk(v[n-1]+1,0);
	
	for(int i=0;i<n;i++){
		chk[v[i]]++;
		mx = max(mx,chk[v[i]]);
	}
	
	for(int i=0;i<chk.size();i++){
		if(chk[i] == mx){
			cout << i << " ";
		}
	}
}