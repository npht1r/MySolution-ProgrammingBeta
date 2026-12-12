#include<bits/stdc++.h>
using namespace std;

int find_rooms(int lim,vector <int> &rooms){
	int c=1,sum=0;
	for(int i=0;i<rooms.size();i++){
		sum += rooms[i];
		if(sum > lim){
			c++;
			sum = rooms[i];
		}
	}
	return c;
}

int main(){
	
	int n,n_cable,l=0,r=0,mid;
	cin >> n_cable >> n;
	vector <int> rooms(n);
	vector <int> v;
	for(int i=0;i<n;i++){
		cin >> rooms[i];
		l = max(l,rooms[i]);
		r+=rooms[i];
	}
	int tmp;
	
	while(l < r){
		mid = l + (r-l)/2;
		tmp = find_rooms(mid,rooms);
		if(tmp <= n_cable) r=mid;
		else l=mid+1;
	}
	
	cout << l;
	return 0;
}