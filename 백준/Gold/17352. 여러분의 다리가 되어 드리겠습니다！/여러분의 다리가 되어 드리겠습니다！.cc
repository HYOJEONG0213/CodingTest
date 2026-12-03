#include <bits/stdc++.h>
using namespace std;

int N, M, p[300004], level[300004], a, b;

int find(int a){
	if(p[a] == -1) return a;
	
	return p[a] = find(p[a]);
}

void unionAdd(int a, int b){
	int x = find(a), y = find(b);
	if(x==y) return;
	
	if(level[x] < level[y]){
		p[x] = y;
	}
	else{
		if(level[x]==level[y]){
			level[x]++;
		}
		
		p[y] = x;
	}
}


int main(){
	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
	
	memset(p, -1, sizeof(p));
	cin >> N;
	for(int i = 0 ; i < N-2; i++){
		cin >> a >> b;
		unionAdd(a, b);
	} 
	
	for(int i = 1; i <= N; i++){
		for(int j = i+1; j <= N; j++){
			if(find(i) != find(j)) {
				cout << i << " " << j;
				return 0;
			}
		}
	}
}