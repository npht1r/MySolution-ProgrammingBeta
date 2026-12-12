#include<bits/stdc++.h>
#define lf long long int

using namespace std;

lf mn= INT_MAX;
vector <pair <lf,lf>> v;

void print_gen(vector <int> gen){
	for(int i=0;i<gen.size();i++){
		cout << gen[i] << " ";
	}
}

lf cook(vector <int> gen){
	lf salt=0;
	lf sweet=0;
	for(int i=0;i<gen.size();i++){
		if(gen[i] == 1){
			sweet=1;
			break;
		}
	}
	if(sweet == 0){
		//cout << " = " << abs(sweet-salt) << "\n";
		return INT_MAX;
	}
	for(int i=0;i<gen.size();i++){
		if(gen[i] == 1){
			salt += v[i].second;
			sweet *= v[i].first;
		}
	}
	//cout << " = " << abs(sweet-salt) << "\n";
	return abs(sweet-salt); 
	
}

void gener(vector <int> gen,int i,int n){
	if(i == n){
		//print_gen(gen);
		//cout << " : " << i << "\n";
		mn = min(cook(gen),mn);
		return ;
	}
	for(int j=0;j<=1;j++){
		gen[i] = j;
		gener(gen,i+1,n);
	}
}

int main(){
	cin.tie(nullptr)->sync_with_stdio(false);
	int n ,k,a,b;
	cin >> n ;//>> k;
	for(int i=0;i<n;i++){
		cin >> a >> b;
		v.push_back({a,b});
	}
	vector <int> gen(n,0);
	gener(gen,0,n);
	cout << mn;
} 