#include<bits/stdc++.h>
using namespace std;

long long int fac(long long int num){
	if(num == 1 || num == 0) return 1;
	return fac(num-1) * num;
}

int main(){
	long long int n;
	cin >> n;
	if(n % 2 == 0) cout << fac(n) / (fac(n-(n/2)) * fac(n/2));
	else cout << fac(n) / (fac(n-(n/2)) * fac(n/2)) * 2;
}