#include<bits/stdc++.h>
using namespace std;
int main(){
	// queen work soldier
	vector <vector <int>> v(25,vector <int> (3,0));
	int n;
	cin >> n;
	
	for(int i=0;i<=24;i++){
		if(i == 0){
			v[0][0]= 1;
			v[0][1]= 1;
			v[0][2]= 0;
		}
		else{
			int x=v[i-1][0];
			int y=v[i-1][1];
			int z=v[i-1][2];
			v[i][0] = x;
			v[i][1] += x;
			v[i][1] += z;
			v[i][1] += y;
			v[i][2] += y;
		}
		//cout << v[i][0] << " " << v[i][1] << " " << v[i][2] << "\n";
	}
	while(n != -1){
		cout << v[n][1] << " " << v[n][0]+v[n][1]+v[n][2] << "\n";
		cin >> n;
	}
}