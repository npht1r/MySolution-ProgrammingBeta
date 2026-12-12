#include<bits/stdc++.h>
using namespace std;

vector <char> sms;
vector <vector <int>> v(3,vector <int>(3));
char a2[3]={'A','B','C'};
char a3[3]={'D','E','F'};
char a4[3]={'G','H','I'};
char a5[3]={'J','K','L'};
char a6[3]={'M','N','O'};
char a7[4]={'P','Q','R','S'};
char a8[3]={'T','U','V'};
char a9[4]={'W','X','Y','Z'};

void f(int i,int j,int t){
	if(i==0 && j==0){
		for(int a=0;a<t;a++){
			if(sms.size() == 0){
				break;
			}
			sms.pop_back();
		}
	}
	else if(v[i][j] == 2){
		sms.push_back(a2[(t-1)%3]);
	}
	else if(v[i][j] == 3){
		sms.push_back(a3[(t-1)%3]);
	}
	else if(v[i][j] == 4){
		sms.push_back(a4[(t-1)%3]);
	}
	else if(v[i][j] == 5){
		sms.push_back(a5[(t-1)%3]);
	}
	else if(v[i][j] == 6){
		sms.push_back(a6[(t-1)%3]);
	}
	else if(v[i][j] == 7){
		sms.push_back(a7[(t-1)%4]);
	}
	else if(v[i][j] == 8){
		sms.push_back(a8[(t-1)%3]);
	}
	else if(v[i][j] == 9){
		sms.push_back(a9[(t-1)%4]);
	}
	//cout << v[i][j] << " ";
	return ;
	
}

pair <int,int> find_st(int st){
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			if(v[i][j] == st){
				return {i,j};
			}
		}
	}
}

void set_up(){
	int c=1;
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			v[i][j] = c;
			c++;
		}
	}
	return;
}



int main(){
	pair <int,int> s;
	set_up();
	int n;
	int t;
	int di,dj;
	cin >> n;
	for(int i=0;i<n;i++){
		if(i == 0){
			int st;
			cin >> st >> t; // pull time
			s = find_st(st);
			f(s.first,s.second,t);
			//cout << s.first << " " << s.second << "\n";
		}
		else{
			cin >> dj >> di >> t;
			//cout << s.first+di << " " << s.second+dj << "\n";
			s.first += di;
			s.second += dj;
			f(s.first,s.second,t);
		}
	}
	if(sms.size() == 0){
		cout << "null";
	}
	else{
		for(int i=0;i<sms.size();i++){
			cout << sms[i];
		}
	}
}