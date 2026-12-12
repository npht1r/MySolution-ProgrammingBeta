#include<iostream>
using namespace std;
int main(){
	int num[9];
	int sum=0,x,y;
	for(int i=0;i<9;i++){
		cin >> num[i];
		sum += num[i];
	}
	for(int i=0;i<9;i++){
		for(int j=0;j<9;j++){
			if(sum - num[i] - num[j] == 100){
				x = num[i];
				y = num[j];
			}
		}
	}
	for(int i=0;i<9;i++){
		if(num[i] != x && num[i] != y){
			cout << num[i] << endl;
		}
	}
}
