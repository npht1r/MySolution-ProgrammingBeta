#include<iostream>
#include<string>
using namespace std;
char area[50][50];

void move(int block,int j,int n){
	for(int i=0;i<n;i++){
		if(area[i][j] == 'O' || i == n-1){
			for(int l=i;l>=0;l--){
				if(block == 0 ){
					return;
				}
				if(area[l][j] == 'O'){
					continue;
				}
				area[l][j] = '#';
				block--;
			}
			return;
		}
	}
}

int main(){
	string text;	
	int n,m;
	cin >> n >> m;
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			scanf(" %c",&area[i][j]);
		}
	}
	for(int j=0;j<m;j++){
		int block;
		cin >> block;
		move(block,j,n);
	}
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			cout << area[i][j];
		}
		cout << endl;
	}
}