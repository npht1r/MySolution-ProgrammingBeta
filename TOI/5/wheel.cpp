#include<bits/stdc++.h>
using namespace std;
vector <int> r1 = {1,2,3,4,5,6,7,8,9};
vector <int> r2 = {1,2,3,4,5,6,7,8,9};
vector <int> r3 = {1,2,3,4,5,6,7,8,9};
string ans;

void pt(int c){
	if(c == 1){
		for(int i=0;i<9;i++){
			cout << r1[i] << " ";
		}
	}
	else if(c == 2){
		for(int i=0;i<9;i++){
			cout << r2[i] << " ";
		}
	}
	else{
		for(int i=0;i<9;i++){
			cout << r3[i] << " ";
		}
	}
	cout << "\n";
}

void rorate(int t,int c,int a){
	if(a==1){ // up
		switch(c){
		case 1:
			for(int j=0;j<t;j++){
				for(int i=0;i<8;i++){
					swap(r1[i],r1[i+1]);	
				}
			}
			break;	
		case 2:
			for(int j=0;j<t;j++){
				for(int i=0;i<8;i++){
					swap(r2[i],r2[i+1]);	
				}
			}
			break;
		case 3:
			for(int j=0;j<t;j++){
				for(int i=0;i<8;i++){
					swap(r3[i],r3[i+1]);	
				}
			}
			break;
		}	
	}
	else if(a==2){ // donw
		switch(c){
		case 1:
			for(int j=0;j<t;j++){
				for(int i=8;i>=1;i--){
					swap(r1[i],r1[i-1]);
				}
			}
			break;
		case 2:
			for(int j=0;j<t;j++){
				for(int i=8;i>=1;i--){
					swap(r2[i],r2[i-1]);
				}
			}
			break;
		case 3:
			for(int j=0;j<t;j++){
				for(int i=8;i>=1;i--){
					swap(r3[i],r3[i-1]);
				}
			}
			break;
		}	
	}
}

int case_key(int num){
	return r3[r2[r1[num-1]-1]-1];
}

int main(){
	int n,number;
	string st,key;
	cin >> st >> key;
	for(int i=0;i<st.size();i++){
		number = st[i]-'0';
		switch(i){
			case 0:
				rorate(number-1,1,1);
				//pt(1);
				break;
			case 1:
				rorate(number-1,2,1);
				//pt(2);
				break;
			case 2:
				rorate(number-1,3,1);
				//pt(3);
				break;
		}
	}
	int x=st[st.size()-1]-'0';
	int y=st[0]-'0';
	//cout << x << " " << y << "\n";
	for(int i=0;i<key.size();i++){
		number = key[i]-'0';
		cout << case_key(number);
		rorate(y,1,1); // r1
		rorate(1,2,2); // r2
		rorate(x,3,1); // r3
	}
	return 0;
}