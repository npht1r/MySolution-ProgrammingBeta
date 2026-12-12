#include<bits/stdc++.h>
using namespace std;
int main(){
	int arr[12] = {31,28,31,30,31,30,31,31,30,31,30,31};
	int d,m;
	cin >> d >> m;
	int s=0;
	for(int i=1;i<m;i++){
		s+=arr[i-1];
	}
	s+=d;
	//cout << s;
	if(s % 7 == 0) cout << "Wednesday";
	else if(s % 7 == 1) cout << "Thursday";
	else if(s % 7 == 2) cout << "Friday";
	else if(s % 7 == 3) cout << "Saturday";
	else if(s % 7 == 4) cout << "Sunday";
	else if(s % 7 == 5) cout << "Monday";
	else if(s % 7 == 6) cout <<  "Tuesday";
	//cout << s;
}