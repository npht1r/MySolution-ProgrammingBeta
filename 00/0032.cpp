#include<bits/stdc++.h>
using namespace std;
int main(){
	int n;
	cin >> n;
	vector <int> v(n);
	for(int i=0;i<n;i++){
		cin >> v[i];
	}
	sort(v.begin(),v.end());
	if(v[0] == 0){
		for(int i=0;i<n;i++){
			if(v[i] != 0){
				swap(v[0],v[i]);
				break;
			}
		}
	}
	for(int i=0;i<n;i++){
		cout << v[i];
	}
}