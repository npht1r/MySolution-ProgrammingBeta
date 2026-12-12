#include<bits/stdc++.h>
using namespace std;

bool noprime[10000000];

void ron(long long int n){
	long long int c=0;
	for(long long int i=2;i<=10000000;i++){
		if(noprime[i] == false){
			for(long long int j=i*i;j<=10000000;j+=i){
				noprime[j] = true;
			}
			c++;
			if(c==n){
				cout << i;
				return ;
			}
		}	
	}
	return ;
}

int main(){
	long long int n,c=0;
	cin >> n;
	ron(n);
	//cout << n;
	return 0;
	
}