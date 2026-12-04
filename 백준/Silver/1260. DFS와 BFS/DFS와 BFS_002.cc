#include <bits/stdc++.h>
using namespace std;

int visited[1004], N, M, V, a, b;
vector <int> v[1004];

void DFS(int here){
	cout << here << " ";
	for(auto next : v[here]){
		if(visited[next]) continue;
		visited[next] = 1;
		DFS(next);
	}
}

void BFS(){
	memset(visited, 0, sizeof(visited));
	queue <int> q;
	q.push(V);
	visited[V] = 1;
	
	while(q.size()){
		int here = q.front(); q.pop();
		cout << here << " ";
		for(auto next : v[here]){
			if(visited[next]) continue;
			visited[next] = 1;
			q.push(next);
		}
	}
}


int main(){
	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
	cin >> N >> M >> V;
	for(int i = 0; i < M; i++){
		cin >> a >> b;
		v[a].push_back(b);
		v[b].push_back(a);
	}
	
	for(int i = 1; i <= N; i++){
		sort(v[i].begin(), v[i].end());
	}
	
	
	visited[V] = 1;
	DFS(V);
	cout << "\n";
	BFS();
}