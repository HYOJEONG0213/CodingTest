#include <bits/stdc++.h>
using namespace std;

int T, a, dp[10004], coins[3] = {1,2,3};

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    cin >> T;
    
    dp[0] = 1;
    for(int coin : coins){
		for(int i = coin; i <= 10000; i++){
    		dp[i] += dp[i-coin];
		}
	}
	
    while(T--){
    	cin >> a;
    	cout << dp[a] << "\n";
	}
}