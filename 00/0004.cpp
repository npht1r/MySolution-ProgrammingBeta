#include<bits/stdc++.h>
using namespace std;

int main(){
	int b=0;
	int s=0;
	string txt;
	cin >> txt;
	for(int i=0;i<txt.size();i++){
		if(txt[i] >= 65 && txt[i] <= 90){
			b++;
		}
		else{
			s++;
		}
	}
	
	if(b==txt.size()){
		cout << "All Capital Letter";
	}
	else if(s==txt.size()){
		cout << "All Small Letter";
	}
	else if(s !=0 && b !=0){
		cout << "Mix";
	}
	    
	
}