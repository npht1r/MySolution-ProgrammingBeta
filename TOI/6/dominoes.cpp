#include<bits/stdc++.h>
using namespace std;
bool s=false;
string tx1="--\n",tx2="||\n";
void recur(int i,vector <string> v){
	if(i <= 0){
		if(i==0){
			for(int i=0;i<v.size();i++){
				cout << v[i];
			}
			cout << "E\n";
		}
		return ;
	}
	
	else{
		if(i >= 1){
			v.push_back(tx1);
			recur(i-1,v);
			v.pop_back();
			
		}
		if(i >= 2){
			v.push_back(tx2);
			recur(i-2,v);
			v.pop_back();
		}
	}
	return ;
}

int main(){
	int n;
	cin >> n;
	vector <string> v;
	recur(n,v);
}