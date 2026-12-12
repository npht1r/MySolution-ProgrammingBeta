#include<bits/stdc++.h>
using namespace std;

int ct(int a,int b){
	return abs(a-b);
}

int main(){
	int n;
	cin >> n;
	vector <int> v1(n);
	vector <int> v2(n);
	for(int i=0;i<n;i++){
		cin >> v1[i];
	}
	for(int i=0;i<n;i++){
		cin >> v2[i];
	}
	sort(v1.begin(),v1.end());
	sort(v2.begin(),v2.end());
	int sum=0;
	for(int i=0;i<n;i++){
		sum += ct(v1[i],v2[i]);
	}
	cout << sum;
	return 0;
}