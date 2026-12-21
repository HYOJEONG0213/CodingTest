#include <bits/stdc++.h>
using namespace std;

int N, D, ret = 987654321;

struct Path{
	int S, D, cost;
	
	bool operator<(const Path &other) const{
		return S < other.S;
	}
}path[15];

int main(){
	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
	cin >> N >> D;
	for(int i = 0; i < N; i++){
		cin >> path[i].S >> path[i].D >> path[i].cost;
	}
	
	sort(path, path+N);
	
	for(int i = 0; i < (1<<N); i++){
		bool flag = true;
		int cost = 0;
		
		int start = 0;
		for(int j = 0 ; j < N; j++){
			if(i & (1<<j)){
				if(path[j].D > D || path[j].S < start){
					flag = false;
					break;
				}
				
				//cout << j << " ";
				cost += path[j].S - start + path[j].cost;
				
				start = path[j].D;
			}
			
			if(!flag) break;
		}
		
		if(!flag) continue;
		
		//cout << cost << "\n";
		cost += D - start;
		ret = min(ret, cost);
	}
	
	cout << ret;
}