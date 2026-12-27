#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
ll N, arr[104][104], ret, dy[2] = {0, 1}, dx[2] = {1, 0}, dp[104][104];

ll dfs(ll y, ll x){
	if(y==N-1 && x==N-1){
		return 1;
	}
	
	ll &res = dp[y][x];
	if(res!=-1) return res;
	
	res = 0;
	for(int i = 0; i < 2; i++){
		ll ny = y + dy[i]*arr[y][x];
		ll nx = x + dx[i]*arr[y][x];
		if(ny >= N || nx >= N) continue;
		res += dfs(ny, nx);
	}
	
	return res;
}

int main(){
	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
	memset(dp, -1, sizeof(dp));
	
	cin >> N;
	for(int i = 0; i < N; i++){
		for(int j = 0 ; j < N; j++){
			cin >> arr[i][j];
		}
	}
	
	cout << dfs(0, 0);
}