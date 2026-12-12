#include<bits/stdc++.h>
using namespace std;
int n;
vector <vector <int>> m;

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cin >> n;
	vector <int> v(n);
	vector <vector <int>> qsum(n,vector <int> (n));
	vector <int> mx(n);
	int smx=INT_MIN;
	for(int i=0;i<n;i++){
		cin >> v[i];
		if(i==0){
			qsum[0][0] = v[i];
		}
		else qsum[0][i] += v[i] + qsum[0][i-1];
		smx = max(qsum[0][i],smx);
	}
	for(int i=1;i<n;i++){
		for(int j=0;j<=i;j++){
			qsum[i][j] = v[j];
			smx = max(qsum[i][j],smx);
		}
		for(int j=i+1;j<n;j++){
			qsum[i][j] += v[j] + qsum[i][j-1];
			smx = max(qsum[i][j],smx);
		}
	}
	if(smx <= 0){
		cout << "Empty sequence";
	}
	else{
		for(int i=0;i<n;i++){
			for(int j=0;j<n;j++){
				if(qsum[i][j] == smx){
					for(int k=i;k<=j;k++){
						cout << v[k] << " ";
					}
					cout << "\n" << smx ;
					return 0;
				}
			}
		}
	}
	
	
}