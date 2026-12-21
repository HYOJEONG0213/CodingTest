#include <bits/stdc++.h>
using namespace std;

#define next nnnnn
const int INF = 987654321;
int N, D, dp[10004];

struct Path{
	int S, D, cost;
}path[15];

int main(){
	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
	fill(dp, dp+10004, INF);
	
	cin >> N >> D;
	for(int i = 0; i < N; i++){
		cin >> path[i].S >> path[i].D >> path[i].cost;
	}
	
	dp[0] = 0;
	for(int i = 1; i <= D; i++){
		for(int j = 0; j < N; j++){
			if(path[j].D == i){
				dp[i] = min(dp[i], dp[path[j].S] + path[j].cost);
			}
		}
		
		dp[i] = min(dp[i-1]+1, dp[i]);
	}
	
	cout << dp[D];
}