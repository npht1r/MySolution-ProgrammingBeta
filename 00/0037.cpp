#include<bits/stdc++.h>
using namespace std;


int main(){
	int n,m;
	cin >> n >> m;
	int l,k,c;
	int sum=0;
	cin >> l >> k >> c;
	int num;
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			cin >> num;
			sum += num;
		}
	}
	sum += l*k*c;
	if(sum % c == 0){
		cout << sum/c;
	}
	else{
		cout << sum/c+1;
	}
}
