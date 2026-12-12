#include<bits/stdc++.h>
using namespace std;
int n;
bool vs[1000009];
int v[1000009];

int main(){
	cin.tie(nullptr)->sync_with_stdio(false);
	int n,m;
	cin >> n >> m;
	
	for(int i=1;i<=n;i++){
		v[i-1] = i;
	}
	int i=1;
	int j=0;	
	int c=0;
	while(true){
		i = i%m;
		j = j%n;
		if(c == n) break;
		if(i%m==0 && vs[v[j]] == false){
			cout << v[j] << " ";
			c++;
			vs[v[j]] = true;
		}
		else if(vs[v[j]] == true){
			j++;
			continue ;
		}
		j++;
		i++;	
	}
	return 0;
}