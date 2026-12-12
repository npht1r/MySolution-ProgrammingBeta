#include<bits/stdc++.h>
#define ll unsigned long long int
using namespace std;

int main(){
	ll n;
	ll sum=0;
	cin >> n;
	while(n!=0){
		if(n >= 15){
			sum += 3000*(n/15);
			n = n % 15;
		}
		
		if(n > 8){
			sum += 3000;
			n=0;
		}
		if(n >= 5){
			sum += 1500;
			n = n % 5;
		}
		if(n >= 4){
			sum += 1500;
			n=0;
		}
		if(n >= 2){
			sum += 800;
			n=n%2;
		}
		if(n >= 1){
			sum += 500;
			n=0;
		}
	}
	cout << sum;
}