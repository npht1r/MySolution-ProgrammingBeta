#include<bits/stdc++.h>
using namespace std;

void print(queue <int> q){
	while(!q.empty()){
		cout << q.front() << " ";
		q.pop();
	}
	cout << "\n";
}

int main(){
	vector <int> room(10001);
	int n,m;
	cin >> n >> m;
	vector <pair <int,int>> v;
	vector <int> a;
	queue <int> q1;
	queue <int> q2;
	for(int i=0;i<m;i++){
		int x,y;
		cin >> x >> y;
		v.push_back({x,y});
		room[y] = x;
	}
	char op;
	int tmp,num;
	int id;
	while(op!='X'){
		cin >> op;
		if(op == 'E'){
			cin >> id;
			if(q1.empty()){
				q1.push(id);
			}
			else{
				int idex=-1,c=1;
				while(!q1.empty()){
					tmp = q1.front();
					if(room[id] == room[tmp]){
						idex=c;	
					}
					q2.push(tmp);
					q1.pop();
					c++;
				}
				int s=0;
				while(!q2.empty()){
					tmp=q2.front();
					if(s == idex){
						q1.push(id);
						q1.push(tmp);	
					}
					else{
						q1.push(tmp);
					}
					q2.pop();
					s++;
				}
				if(idex == -1 || idex == s){
					q1.push(id);
				}
			}
			//print(q1);
		}
		else if(op == 'D'){
			a.push_back(q1.front());
			q1.pop();
			//print(q1);
		}
	}
	for(int i=0;i<a.size();i++){
		cout << a[i] << "\n";
	}
	cout << 0;
}