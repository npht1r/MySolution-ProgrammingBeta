#include<bits/stdc++.h>
using namespace std;
int main(){
	int n,num;
	int comboA=0; // kuu
	int comboB=0; // kee
	cin >> n;
	int healthA=n; //kuu
	int healthB=n; //kee
	for(int i=0;i<n*2;i++){
		cin >> num;
		if(num % 2 ==0){
			comboB=0;
			comboA++;
			if(comboA>=3) healthA-=3;
			else healthA--;
		}
		else{
			comboA=0;
			comboB++;
			if(comboB>=3) healthB-=3;
			else healthB--;
		}
		if(healthA<=0){
			cout << 0 << "\n" << num;
			break;
		}
		if(healthB<=0){
			cout << 1 << "\n" << num;
			break;
		}
	}
	return 0;
}
