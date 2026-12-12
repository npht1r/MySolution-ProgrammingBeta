#include<bits/stdc++.h>
using namespace std;

int main(){
	int n;
	cin >> n; //  I,V,X,L,C
	int roman[7]={0,0,0,0,0,0,0};
	for(int j=1;j<=n;j++){
		int i=j;
		while(i>0){
			if(i >= 100){
				i -= 100;
				roman[4]++;
			}
			else if(i>=90){
				i -= 90;
				roman[4]++;
				roman[2]++;
			}
			else if(i>=50){
				i -= 50;
				roman[3]++;
			}
			else if(i>=40){
				i -= 40;
				roman[3]++;
				roman[2]++;
			}
			else if(i>=10){
				i -= 10;
				roman[2]++;
			}
			else if(i>=9){
				i -= 9;
				roman[2]++;
				roman[0]++;
			}
			else if(i>=5){
				i -= 5;
				roman[1]++;
			}
			else if(i>=4){
				i -= 4;
				roman[1]++;
				roman[0]++;
			}
			else if(i>=1){
				i -= 1;
				roman[0]++;
			}
		}
	}
	for(int i=0;i<5;i++){
		cout << roman[i] << " ";
	}
}