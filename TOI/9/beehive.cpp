#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main(){
	ll n,m,mx=-1;
	cin >> n >> m;
	vector <vector <ll>> hive(n+2,vector <ll> (m+2));
	vector <vector <ll>> dp(n+2,vector <ll> (m+2,0));
	vector <vector <ll>> dp2(n+2,vector <ll> (m+2,0));
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			cin >> hive[i][j];
			if(i==n) dp[i][j] = hive[i][j];
			if(i==n) dp2[i][j] = 1;
		}
	}
	
	for(int i=n-1;i>=1;i--){
		for(int j=m;j>=1;j--){
			if(i % 2 == 0){
				dp[i][j] = hive[i][j] + max(dp[i+1][j],dp[i+1][j+1]);
				if(dp[i+1][j] == dp[i+1][j+1]) dp2[i][j] = dp2[i+1][j] + dp2[i+1][j+1];
				else if(dp[i+1][j] > dp[i+1][j+1]) dp2[i][j] = dp2[i+1][j];
				else dp2[i][j] = dp2[i+1][j+1];
			}
			else{
				dp[i][j] = hive[i][j] + max(dp[i+1][j],dp[i+1][j-1]);
				if(dp[i+1][j] == dp[i+1][j-1]) dp2[i][j] = dp2[i+1][j] + dp2[i+1][j-1];
				else if(dp[i+1][j] > dp[i+1][j-1]) dp2[i][j] = dp2[i+1][j];
				else dp2[i][j] = dp2[i+1][j-1];
			}
			mx = max(mx,dp[i][j]);
		}
	}
	ll c=0;
	for(int i=1;i<=m;i++){
		if(dp[1][i] == mx) c+=dp2[1][i];
	}
	cout << mx << " " << c;
	return 0;
}