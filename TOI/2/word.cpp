#include<bits/stdc++.h>
using namespace std;
int n,m;

bool find(int i,int j,string &txt,vector <string> &mp,int c,int l){
	if(l == txt.size()){
		return true;
	}
	if(i<0 || j<0 || i>=n || j>=m){
		return false;
	}
	if(txt[l] != mp[i][j]){
		return false;
	}
	if(c == 0){
		return find(i+1,j+1,txt,mp,0,l+1);
	}
	else if(c == 1){
		return find(i-1,j-1,txt,mp,1,l+1);
	}
	else if(c == 2){
		return find(i-1,j+1,txt,mp,2,l+1);
	}
	else if(c == 3){
		return find(i+1,j-1,txt,mp,3,l+1);
	}
	else if(c == 4){
		return find(i,j+1,txt,mp,4,l+1);
	}
	else if(c == 5){
		return find(i,j-1,txt,mp,5,l+1);
	}
	else if(c == 6){
		return find(i+1,j,txt,mp,6,l+1);
	}
	else{
		return find(i-1,j,txt,mp,7,l+1);
	}
}


int main(){
	cin >> n >> m;
	vector <string> mp;
	string tx;
	for(int i=0;i<n;i++){
		cin >> tx;
		for(int j=0;j<tx.size();j++){
			tx[j] = tolower(tx[j]);
		}
		mp.push_back(tx);
	}
	
	string txt;
	vector <string> fn;
	int o;
	cin >> o;
	for(int l=0;l<o;l++){
		cin >> txt;
		for(int k=0;k<txt.size();k++){
			txt[k] = tolower(txt[k]);
		}
		fn.push_back(txt);
	}
	int c;
	for(int l=0;l<o;l++){
		c = 0;
		for(int i=0;i<n;i++){
			if(c == 1) break;
			for(int j=0;j<m;j++){
				if(fn[l][0] == mp[i][j] && find(i,j,fn[l],mp,0,0) || find(i,j,fn[l],mp,1,0) || find(i,j,fn[l],mp,2,0) || find(i,j,fn[l],mp,3,0) || find(i,j,fn[l],mp,4,0) || find(i,j,fn[l],mp,5,0) || find(i,j,fn[l],mp,6,0) || find(i,j,fn[l],mp,7,0)){
					cout << i << " " << j << "\n";
					c = 1;
					break;
				}
				
			}				
		}
	}
} 