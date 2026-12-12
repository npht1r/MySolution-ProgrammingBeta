#include<bits/stdc++.h>
#define db double

using namespace std;
db sum=0;

db sm(vector <db> v){
	int n=v.size();
	sort(v.begin(),v.end());
	if(n % 2 == 1) return double(v[n/2]);
	else return double((v[(n-1)/2] + v[n/2])/2);
	
}
bool ck(vector <list <pair <int,db>>> adj){
	vector <bool> vs(28,false); //visit
	queue <int> q; 
	q.push(0);
	vs[0] = true;
	while(!q.empty()){
		int x=q.front();
		q.pop();
		list <pair <int,db>> :: iterator it;
		for(it=adj[x].begin();it!=adj[x].end();it++){
			if(vs[it->first] == false){
				q.push(it->first);
			}
			vs[x] = true;
		}	
	}
	if(vs[27] == false){
		return false;
	}
	return true;
}


void dfs(vector <list <pair <int,db>>> adj){
	vector <bool> vs(50,false); //visit
	queue <int> q; 
	q.push(0);
	vs[0] = true;
	while(!q.empty()){
		int x=q.front();
		q.pop();
		list <pair <int,db>> :: iterator it;
		vector <db> v;
		bool tmp=false;
		for(it=adj[x].begin();it!=adj[x].end();it++){
			if(vs[it->first] == false){
				if(v.size() == 0){
					tmp = true;
					q.push(it->first);
				}
				v.push_back(it->second);
			}
		}
		
		vs[x] = true;
		if(x == 27){
			break;
		}
		double tp=sm(v);
		sum += tp;
		char a = char(x+96);
		char b = char(q.front()+96);
		if(a == 96){
			a = 'X';
		}
		else if(a == '{'){
			a = 'Y';
		}
		if(b == 96){
			b = 'X';
		}
		else if(b == '{'){
			b = 'Y';
		}
		cout <<  a <<  " " << b << " " << tp << "\n";
	}
	if(vs[27] == false){
		cout << "broken";
		return ;
	}
	cout << sum;
	return;
}

int main(){
	cout << fixed << setprecision(1);
	int n;
	cin >> n;
	vector <list <pair <int,db>>> adj(28); //+X,Y
	char x,y;
	db num;
	for(int i=0;i<n;i++){
		int a,b;
		cin >> x >> y;
		cin >> num;
		a = x - 96;
		b = y - 96;
		
		if(x == 'X') a = 0;
		else if(x == 'Y') a = 27;	
		if(y == 'X') b = 0;
		else if(y == 'Y') b = 27;
		adj[a].push_back({b,num});
		adj[b].push_back({a,num});
	}
	if(ck(adj) == false){
		cout << "broken";
		return 0;
	}
	dfs(adj);
}