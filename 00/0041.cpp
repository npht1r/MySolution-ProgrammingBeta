#include<bits/stdc++.h>
using namespace std;

int main(){
	int n;
	cin >> n;
	if(n==1) cout << fixed << setprecision(6) << 2.000000;
	else if(n==3) cout << fixed << setprecision(6) << 4-0.267949;
	else if(n%2==0){
		cout << fixed << setprecision(6) << n-0.000000;
	}
	else{
		cout << fixed << setprecision(6) << (n+1)-0.535898;	
	}
}