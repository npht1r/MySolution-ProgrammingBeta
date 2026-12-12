#include<bits/stdc++.h>
using namespace std;

int main(){
	vector <int> k = {1,0,0};
	string txt;
	cin >> txt;
	for(int i=0;i<txt.size();i++){
		if(txt[i]=='A'){
			swap(k[0],k[1]); 
		}
		else if(txt[i]=='B'){
			swap(k[1],k[2]);
		}
		else{
			swap(k[0],k[2]);
		}
	}
	for(int i=0;i<=2;i++){
		if(k[i]==1) cout << i+1; 
	}
	
}   