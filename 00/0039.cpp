#include<bits/stdc++.h>
using namespace std;
vector <vector <int>> arr;
void print(vector <int> v){
	for(int i=0;i<v.size();i++){
		cout << v[i] << " ";
	}
	cout << "\n";
}
void generate(int n,int t,vector <int> v,vector <bool> &vs){
	if(t >= n){
		return;
	}	
	for(int i=1;i<=n;i++){
		if(t == 0){
			if(vs[i] == true){
				continue;
			}
		}
		v[t] = i;	
		vector <int> chk(n+1,0);
		for(int j=0;j<v.size();j++){
			chk[v[j]]++;
		}
		
		for(int j=1;j<=n;j++){
			if(chk[j] > 1 ){
				break;
			}
			if(j == n){
				for(int k=0;k<v.size();k++){
					if(v[k] == 0){
						break;
					}
					if(k == v.size()-1){
						//print(v);
						arr.push_back(v);
					}
				}
			}
		}
		generate(n,t+1,v,vs);	
	}
	return ;
}

int main(){
	int n,m,num;
	cin >> n >> m;
	vector <int> v(n);
	vector <bool> vs(n+1,false);
	for(int i=0;i<m;i++){
		 cin >> num;
		 vs[num] = true;
	}
	generate(n,0,v,vs);
	sort(arr.begin(),arr.end());
	for(int i=0;i<arr.size();i++){	
		for(int j=0;j<arr[i].size();j++){
			cout << arr[i][j] << " ";
		}
		cout << "\n";	
	}
}