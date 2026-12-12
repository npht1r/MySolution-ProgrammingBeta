#include<bits/stdc++.h>
using namespace std;

float area(pair<float,float> &a,pair<float,float> &b,pair<float,float> &c){
	return abs((a.first * b.second)+(b.first*c.second)+(c.first*a.second)-(a.second*b.first)-(b.second*c.first)-(c.second*a.first)) / 2;
}

int main(){
	int n,x,y;
	cin >> n;
	vector <pair <float,float>> v;
	for(int i=0;i<n;i++){
		cin >> x >> y ;
		v.push_back({x,y});
	}
	float mx=-1;
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			for(int k=0;k<n;k++){
				float tmp = area(v[i],v[j],v[k]);
				mx = max(tmp,mx);
			}
		}
	}
	printf("%.3f",mx);
}