#include<bits/stdc++.h>
using namespace std;

int arr[1000][4000]={0};

void draw(int x,int y,int n,int m){
	for(int i=0;i<n;i++){
		for(int j=x;j<x+y;j++){
			arr[i][j]++;
		}
	}
}

int main(){
	int c1=0,c2=0;
	int n,m,x;
	cin >> m >> n >> x;
	int a , b;
	for(int i=0;i<x;i++){
		cin >> a >> b;
		draw(a,b,n,m);
	}
	
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			if(arr[i][j] == 0){
				c2++;
			}
			else if(arr[i][j] == 1){
				c1++;	
			}
		}
	}
	cout << c2 << " " << c1 ;
}