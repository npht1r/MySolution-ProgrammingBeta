#include<iostream>
#include<string>
using namespace std;
int main(){
	string Ad = "ABC";
	string Br = "BABC";
	string Go = "CCAABB";
	int a=0,b=0,g=0;
	string text;
	int n;
	
	cin >> n;
	cin >> text;
	for(int i=0;i<text.length();i++){
		if(text[i] == Ad[i % 3]){
			a++;
		}
		if(text[i] == Br[i % 4]){
			b++;
		}
		if(text[i] == Go[i % 6]){
			g++;
		}
	}
	int x;
	x =max(max(a,b),g);
	cout << x << "\n";
	if(x == a){
		cout << "Adrian\n";
	}
	if(x == b){
		cout << "Bruno\n";
	}
	if(x == g){
		cout << "Goran\n";
	}
}
