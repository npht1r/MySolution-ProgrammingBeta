#include<bits/stdc++.h>
using namespace std;

int main(){
	int n;
	cin >> n;
	float cake=0;
	for(int i=0;i<n;i++){
		int a,b,c,d,e;
		cin >> a >> b >> c >> d >> e;
		cake += a;
		cake += b*0.75;
		cake += c*0.5;
		cake += d*0.25;
		cake += e*0.125;
	}
	cout << ceil(cake);
	
}