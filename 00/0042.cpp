#include<bits/stdc++.h>
using namespace std;
int main(){
	cout << fixed << setprecision(0);
	ios_base :: sync_with_stdio(false);
	cin.tie(NULL);
	long double n,m;
	cin >> n;
	for(int i=0;i<n;i++){
		cin >> m;
		cout << (long double) pow(2,m) << "\n";
	}
	
}