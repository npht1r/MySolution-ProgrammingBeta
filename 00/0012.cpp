#include<bits/stdc++.h>
using namespace std;

int main(){
	//int n;
	string text;
	cin >> text ;
	
	for(int i=0;i<5;i++){
		for(int l=0;l<text.size();l++){
			for(int j=0;j<4;j++){
				if(i == 2 && j == 2){
					cout << text[l];
				}
				else if((l % 3 == 0 && l != 0) && i == 2 && j == 0){
					cout << "*";
				}
				else if(i-2 == j || i+2 == j || i+j == 6 || i+j == 2 ){
					if(l % 3 == 2){
						cout << "*";
					}
					else{
						cout <<  "#";	
					}
				}
				else{
					cout <<  ".";
				}
			}
		}
		if(i == 2){
			if((text.size()-1) % 3 == 2) cout << "*";
			else cout << "#";
		} 
		else cout << ".";
		cout << "\n";
	}

}