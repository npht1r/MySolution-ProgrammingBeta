#include<bits/stdc++.h>
using  namespace std;

void gen(int a,int b,int k,string ans){
	if(a>=k || b>=k){
		for(int i=0;i<ans.size();i++){
			cout << ans[i] << " ";
		}
		cout<<"\n";
		return;
	}
	ans.push_back('W');
	gen(a+1,b,k,ans);
	ans.pop_back();
	
	ans.push_back('L');
	gen(a,b+1,k,ans);
	ans.pop_back();
	
	return;
}

int main(){
	int k,a,b;
	cin >> k >> a >> b;
	string ans;
	gen(a,b,k,ans);
}