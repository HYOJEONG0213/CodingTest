#include <bits/stdc++.h>
using namespace std;

int N, M, a, p[204], level[204], goal[1004];

int getParent(int x){
	if(p[x]==-1){
		return x;
	}
	
	return getParent(p[x]);
}

void Add(int x, int y){
	x = getParent(x), y = getParent(y);
	
	if(x==y) return;
	
	if(level[x] < level[y]){
		p[x] = y;
	}
	else{
		if(level[x] == level[y])
			level[x]++;
		p[y] = x;
	}
}

int main(){
	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
	memset(p, -1, sizeof(p));
	
	cin >> N >> M;
	for(int i = 1 ; i  <= N; i++){
		for(int j = 1 ; j <= N; j++){
			cin >> a;
			if(a == 1) {
				Add(i, j);
			}
		}
	}
	
	

	for(int i = 0; i < M; i++){
		cin >> goal[i];
	}


//	for(int i = 0; i < M; i++){
//		cout << getParent(goal[i]) << " ";
//	}


	int ret = getParent(goal[0]);

	
	for(int i = 1; i < M; i++){
		if(ret != getParent(goal[i])) {
			cout << "NO";
			return 0;
		}
	}

	
	cout << "YES";
}