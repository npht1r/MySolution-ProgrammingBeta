#include<bits/stdc++.h>

using namespace std;


int main(){
	string text;
	getline(cin,text);
	for(int i=0;i<text.size();i++){
		if(text[i] == 'a' ||text[i] == 'e'||text[i] == 'i'||text[i] == 'o'||text[i] == 'u'){
			cout << text[i] ;
			i += 2 ;
		}
		else cout << text[i] ;
	}
	//cout << text;
}