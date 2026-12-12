#include<bits/stdc++.h>
using namespace std;
int main(){
	int cnt=0;
	int x,y,z;
	cin >> x >> y >> z;
	while(x != 1 || y != 1 || z != 1){
		if(x > 1){
			x=x/2;
			cnt++;
		}
		if(y > 1){
			y=y/2;
			cnt++;
		}
		if(z > 1){
			z=z/2;
			cnt++;
		}
	}
	cout << cnt;
}