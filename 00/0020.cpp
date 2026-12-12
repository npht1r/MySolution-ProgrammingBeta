#include<bits/stdc++.h>
using namespace std;

int main(){
	int count,max=INT_MIN;
	int sum=0,sam=0;
	int num;
	for (int i=0;i<5;i++){
		sum=0;
		for (int j=0;j<4;j++){
			cin >> num;
			sum=sum+num;				
		}
		if (sum>max){
			max=sum;
			count=i+1;
		}	
	}
	cout << count << " " << max; 
}