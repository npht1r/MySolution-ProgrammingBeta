#include<bits/stdc++.h>
using namespace std;

struct stc{
	string name;
	int point=0;
	int kick=0;
    int getkick=0;
    bool operator<(const stc &x)const{
		if(point == x.point){
			if(kick-getkick==x.kick-x.getkick){
				return kick > x.kick;
			}
			else return kick-getkick > x.kick-x.getkick;
		}
		else return point > x.point;
		
	}
};


int main(){
	vector <struct stc> v(4);
	cin >> v[0].name >>  v[1].name >>  v[2].name >>  v[3].name;
	vector <vector <int>> sc(4,vector <int> (4));
	for(int i=0;i<4;i++){
		for(int j=0;j<4;j++){
			cin >> sc[i][j];
		}
	}
	
	for(int i=0;i<4;i++){
		for(int j=i+1;j<4;j++){
			if(sc[i][j] > sc[j][i]){
				v[i].point+=3;
			}
			else if(sc[i][j] < sc[j][i]){
				v[j].point+=3;
			}
			else{
				v[i].point+=1;
				v[j].point+=1;
			}
			v[i].kick+=sc[i][j];
			v[j].kick+=sc[j][i];
			
			v[i].getkick+=sc[j][i];
			v[j].getkick+=sc[i][j];
		}
	}
//	for(int i=0;i<4;i++){
//		cout << "name : " << v[i].name << "\n";
//		cout << "point : " << v[i].point << "\n";
//		cout << "kick : " << v[i].kick << "\n";
//		cout << "getkick : " << v[i].getkick << "\n";
//	}
	sort(v.begin(),v.end());
	
	for(int i=0;i<4;i++){
		cout << v[i].name << " " << v[i].point << "\n";
	}
}