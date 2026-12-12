#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    for(int i=1;i<=n;i++){
    	for(int j=1;j<=n-1+(n%2);j++){
    		if(i-(n/2)==j || i+(n/2)-(1-(n%2))==j || j+i-(n/2)+1-(n%2) == n+1 || j+i+(n/2) == n+1 ) cout << "*";
    		else cout << "-";
		}
		cout << "\n";
	}
	return 0;
}