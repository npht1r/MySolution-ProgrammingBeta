#include<iostream>
#include<string>
using namespace std;

int dice1[6] = {1,2,3,5,4,6}; 

int move(string text){
	int dice[6];
	for(int i=0;i<6;i++){
		dice[i] = dice1[i];
	}
	for(int i=0;i<text.length();i++){
		if(text[i] == 'F'){
			swap(dice[0],dice[1]);
			swap(dice[0],dice[3]);
			swap(dice[3],dice[5]);
		}
		else if(text[i] == 'B'){
			swap(dice[0],dice[1]);
			swap(dice[1],dice[5]);
			swap(dice[3],dice[5]);
		}
		else if(text[i] == 'L'){
			swap(dice[0],dice[2]);
			swap(dice[0],dice[4]);
			swap(dice[4],dice[5]);
		}
		else if(text[i] == 'R'){
			swap(dice[0],dice[2]);
			swap(dice[2],dice[5]);
			swap(dice[4],dice[5]);
		}
		else if(text[i] == 'C'){
			swap(dice[1],dice[4]);
			swap(dice[2],dice[4]);
			swap(dice[3],dice[4]);
		}
		else if(text[i] == 'D'){
			swap(dice[1],dice[2]);
			swap(dice[2],dice[3]);
			swap(dice[3],dice[4]);
		}
	}
	return dice[1];
}

int main(){
	
	int n;
	cin >> n;
	int arr[n];
	string text;
	for(int i=0;i<n;i++){
		cin >> text;
		//cout << endl;
		arr[i] = move(text);
	}
	for(int i=0;i<n;i++){
		cout << arr[i] << " ";
	}

}