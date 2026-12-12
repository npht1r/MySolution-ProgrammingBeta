#include<iostream>
#include<vector>

using namespace std;
double tmp=-1;

void recur(int n,vector <vector <double>> &v,vector <vector <bool>> &visit,double sum){
	
	if(n == 0){
		if(tmp == -1){
			tmp = sum;
			return ;
		}
		tmp = min(tmp,sum);
		//cout << sum << "\n";
	}
	for(int i=1;i<visit.size()-1;i++){
		for(int j=1;j<visit[0].size()-1;j++){
			if(visit[i][j] == false){
				visit[i][j] = true;
				v[i+1][j] += v[i][j] * 0.10;
				v[i][j+1] += v[i][j] * 0.10;
				v[i-1][j] += v[i][j] * 0.10;
				v[i][j-1] += v[i][j] * 0.10;
				v[i+1][j+1] += v[i][j] * 0.10;
				v[i-1][j-1] += v[i][j] * 0.10;
				v[i+1][j-1] += v[i][j] * 0.10;
				v[i-1][j+1] += v[i][j] * 0.10;
				recur(n-1,v,visit,sum+v[i][j]);
				v[i+1][j] -= v[i][j] * 0.10;
				v[i][j+1] -= v[i][j] * 0.10;
				v[i-1][j] -= v[i][j] * 0.10;
				v[i][j-1] -= v[i][j] * 0.10;
				v[i+1][j+1] -= v[i][j] * 0.10;
				v[i-1][j-1] -= v[i][j] * 0.10;
				v[i+1][j-1] -= v[i][j] * 0.10;
				v[i-1][j+1] -= v[i][j] * 0.10;
				visit[i][j] = false;
			}
		}
	}
}

int main(){
	int n , m;
	cin >> n >> m;
	vector <vector <double>> v (n+2,vector<double> (m+2,0));
	vector <vector <bool>> visit (n+2,vector<bool> (m+2,false));
	
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			cin >> v[i][j];
		}
	}
	
	recur(n*m,v,visit,0);
	/*for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			cout << v[i][j] << " ";
		}
		cout << "\n";
	}*/
	printf("%.2f",tmp);
}   