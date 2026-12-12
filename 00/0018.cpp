#include<iostream>
#include<vector>
using namespace std;
int main(){
	int t=1;
	int n,m;
	cin >> n >> m;
	vector <int> c(n+1,0);
	for(int i=2;i<=n;i++){
		for(int j=i;j<=n;j+=i){
			if(c[j] == 0){
				c[j] = t;
				t++;
			}	
		}
	}
	
	for(int i=1;i<=n;i++){
		if(c[i] == m){
			cout << i ;
			return 0;
		}
	}
}