#include<bits/stdc++.h>
using namespace std;
int main(){
	int mx=INT_MIN,mx2=INT_MIN;
	int n,m;
	cin >> n >> m;
	vector <int> v(n);
	vector <int> s(60900,0);
	for(int i=0;i<n;i++){
		cin >> v[i];
		mx=max(mx,v[i]);
	}
	int c=0;
	int x=1;
	for(int i=v[0];i<=mx;i++){
		if(i == v[c+1]){
			c++;
			x++;
		}
		if(i >= v[c]) s[i]=x;
	}
	for(int i=v[0];i<=mx-m;i++){
		//cout << s[i+m]-s[i] << " " ;
		mx2=max(mx2,s[i+m]-s[i]);
		int tmp=s[i];
		for(int j=i+1;j<=mx-m;j++){
			if(tmp != s[j]){
				i=j-1;
				break;
			}
		}
	}
	cout << mx2;
}