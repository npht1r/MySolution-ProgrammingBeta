#include<bits/stdc++.h>
#define ll long long int
using namespace std;

ll dps(int i,int j,vector <vector <ll>> &dp,vector <vector <bool>> &vs){
	if(i<0|| j<0) return 0;
	if(vs[i][j]) return 0;
	if(dp[i][j] != -1) return dp[i][j];
	return dp[i][j]=dps(i-1,j,dp,vs)+dps(i,j-1,dp,vs);
}

int main(){
	ios_base::sync_with_stdio(false);cin.tie(0);
	int n,m,k,x,y;
	cin >> m >> n;
	vector <vector <ll>> dp(n+100,vector <ll>(m+100,-1));
	vector <vector <bool>> vs(n+100,vector <bool>(m+100,false));
	for(int j=0;j<=m;j++){
		dp[0][j] = 0;
	}
	for(int i=0;i<=n;i++){
		dp[i][0] = 0;
	}
	cin >> k;
	for(int i=0;i<k;i++){
		cin >> y >> x;
		vs[x][y] = true;
	}
	dp[1][1] = 1;
	dp[n][m] = dps(n,m,dp,vs);
	cout << dp[n][m] << "\n";
	return 0;
}	