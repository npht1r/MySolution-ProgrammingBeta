#include<bits/stdc++.h>
using namespace std;
int main(){
	int n,a,b,c;
	cin >> n;
	vector <vector <char>> v(n+5,vector <char> (75,'o'));
	for(int i=1;i<=n;i++){
		cin >> a >> b >> c;
		for(int j=b;j<b+c;j++){
			v[a][j] = 'x';
		}
	}
	
	for(int i=1;i<=n;i++){
		for(int j=1;j<=70;j++){
			cout << v[i][j];
		}
		cout << "\n";
	}
	
}