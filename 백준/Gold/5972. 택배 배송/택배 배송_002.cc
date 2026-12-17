#include <bits/stdc++.h>
using namespace std;

typedef pair<int,int> pp;
const int INF = 987654321;

int N, M, a, b, c, dist[50004];
vector <pp> v[50004];	// v[위치] = {비용, 다음위치}  

int main(){
	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
	fill(dist, dist+50004, INF);
	
	cin >> N >> M; 
	for(int i = 0 ; i < M; i++){
		cin >> a >> b >> c;
		v[a].push_back({c, b});
		v[b].push_back({c, a});
	}
	
	priority_queue <pp, vector<pp>, greater<pp>> pq;
	pq.push({0, 1});	//pq : 비용, 위치
	dist[1] = 0; 
	while(pq.size()){
		auto f = pq.top(); pq.pop();
		int here = f.second;
		int cost = f.first;
		
		if(dist[here] < cost) continue;
		if(here==N) break;
		
		for(auto i : v[here]){
			int next = i.second;
			int nextcost = i.first + cost;
			
			if(dist[next] > nextcost){
				dist[next] = nextcost;				
				pq.push({nextcost, next});
			}
		}
	} 
	
	cout << dist[N];
}