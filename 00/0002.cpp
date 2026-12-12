#include<bits/stdc++.h>

using namespace std;

int main(){
	int n;
	int num;
	int mn = INT_MAX;
	int mx = INT_MIN;
	cin >> n;
	for(int i=1;i<=n;i++){
		cin >> num;
		mn = min(mn,num);
		mx = max(mx,num);
	}
	cout << mn << "\n" << mx;
}