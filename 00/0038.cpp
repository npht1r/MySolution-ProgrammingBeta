#include<bits/stdc++.h>
using namespace std;
int main(){
	int n;
	cin >> n;
	vector <string> v(n);
	for(int i=0;i<n;i++){
		cin >> v[i];
	}
	sort(v.begin(),v.end());
	int j;
	for(int i=0;i<n;i++){
		cout << v[i] << "\n";
		if(i!=n-1 && v[i] == v[i+1]){
			j=i;
			while(j<n &&v[i] == v[j]){
				j++;
			}
			i=j-1;
		}
		
	}
	
}