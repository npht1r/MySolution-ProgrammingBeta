#include<bits/stdc++.h>
using namespace std;
int main(){
	int num;
	vector <int> chk(42,0);
	for(int i=0;i<10;i++){
		cin >> num;
		chk[num % 42]++;
	}
	int c=0;
	for(int i=0;i<42;i++){
		if(chk[i] > 0) c++;
	}
	cout << c;
}