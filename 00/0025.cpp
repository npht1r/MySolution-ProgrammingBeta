#include<bits/stdc++.h>
using namespace std;
int main(){
	string num1,num2;
	cin >> num1;
	char op;
	cin >> op;
	cin >> num2;
	if(op == '*'){
		cout << num1 ;
		for(int i=1;i<num2.size();i++){
			cout << num2[i];
		}
	}
	else{
		if(num1 == num2){
			cout << '2';
			for(int i=1;i<num1.size();i++){
				cout << num1[i];
			}
		}
		else if(num1 > num2){
			for(int i=0;i<num1.size()-num2.size();i++){
				cout << num1[i];
			}
			cout << num2;
		}
		else{
			for(int i=0;i<num2.size()-num1.size();i++){
				cout << num2[i];
			}
			cout << num1;
		}
	}
}