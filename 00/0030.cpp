#include<bits/stdc++.h>
using namespace std;
int main(){
	string num;
	cin >> num;
	// mod 3,11
	int mod3=0,mod11=0;
	for(int i=0;i<num.size();i++){
		
		mod3 = (mod3*10 + num[i] - '0') % 3;
		mod11 = (mod11*10 + num[i] - '0') % 11;
	}
	cout << mod3 << " " << mod11;
	
}