#include<bits/stdc++.h>
using namespace std;
int main(){
	int x,y;
	cin >> x >> y;
	if(y % x == 0){
		cout << y / x;
	}
    else if(x > y){
    cout << 2;
    }
	else{
		cout << y / x + 1;
	}
}