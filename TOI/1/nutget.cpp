#include<iostream>
using namespace std;

void nutget(int n,int i);

int chk[100]={0};



int main(){
	int n;
	cin >> n;
	if(n < 6){
		cout << "no";
		return 0;
	}
	nutget(n,0);
	for(int i=1;i<=n;i++){
		if(chk[i] >= 1){
			cout << i << "\n";
		}
	}
}

void nutget(int n,int i){
	if(i > n){
		return;
	}
	
	chk[i]++;
	//cout << i << "\n";
	nutget(n,i+6);
	nutget(n,i+9);
	nutget(n,i+20);
}