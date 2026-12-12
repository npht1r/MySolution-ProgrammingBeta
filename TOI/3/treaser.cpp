#include<bits/stdc++.h>
using namespace std;

int main(){
	double p=sqrt(2);
	double x=0,y=0;
	while(true){
		string tmp;
		cin >> tmp;	
		if(tmp[0] == '*') break;
		int c=0,k=0;
		double num=0;
		for(int i=0;i<tmp.size();i++){
			if(tmp[i] <= '9'){
				c++;
			}
			else{
				k++;
			}
		}
		for(int i=0;i<tmp.size();i++){
			if(tmp[i] > '9'){
				break;
			}	
			num += (tmp[i]-'0')*pow(10,c-i-1);
		}
		if(k == 1){
			for(int i=1;i<tmp.size();i++){
				if(tmp[i] == 'N') y+=num;
				else if(tmp[i] == 'S') y-=num;
				else if(tmp[i] == 'E') x+=num;
				else if(tmp[i] == 'W') x-=num;
			}
		}
		else{
			for(int i=1;i<tmp.size();i++){
				if(tmp[i] == 'N') y+=num/p;
				else if(tmp[i] == 'S') y-=num/p;
				else if(tmp[i] == 'E') x+=num/p;
				else if(tmp[i] == 'W') x-=num/p;
			}
		}
		
	}
	printf("%.3lf %.3lf\n%.3lf",x,y,sqrt(pow(x,2)+pow(y,2)));
	
}