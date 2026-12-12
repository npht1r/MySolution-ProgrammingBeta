#include<bits/stdc++.h>
using namespace std;

int main(){
	int n,num;
	string tmp;
	cin >> n;
	for(int i=0;i<n;i++){
		cin >> tmp;
		num = tmp[tmp.size()-1] - '0';
		if(num == 2 && tmp.size() ==1)	cout <<  "T\n";
		else if(num % 2  == 1)	cout <<  "T\n";
		else if(num% 2 == 0)cout  << "F\n";
	
	} 
	
}