#include<bits/stdc++.h>
using namespace std;
int main(){
	int n;
	cin >> n;
	vector <int> mxhight(257,0);
	int x,y,z;
	for(int i=0;i<n;i++){
		cin >> x >> y >> z ;
		for(int j=x;j<z;j++){
			mxhight[j] = max(mxhight[j],y);
		}
	}
	
	for(int i=1;i<=257;i++){
		if(mxhight[i] != mxhight[i-1]){
			cout << i << " " << mxhight[i] << " ";
		}
	}
}