#include<iostream>
#include<string>
#include<vector>

using namespace std;
int main(){
	int l,n;
	cin >> l >> n;
	vector <string> text;
	string tmp;
	for(int i=0;i<n;i++){
		cin >> tmp;
		text.push_back(tmp);
	}
	
	for(int i=0;i<n-1;i++){
		int cnt = 0;
		//cout << cnt << "\n" ;
		
		for(int j=0;j<text[i].size();j++){
			if(text[i][j] != text[i+1][j]){
				cnt++;
			}
		}
		if(cnt > 2){
			cout << text[i];
			return 0;
		}
	}
	cout << text[n-1];
}