#include <bits/stdc++.h>
using namespace std;

int T, a, dp[10004], coins[3] = {1,2,3};

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    cin >> T;
    
    for(int coin : coins){
    	dp[coin] += 1;
		for(int i = 1; i <= 10000; i++){
			if(i-coin < 0) continue;
    		dp[i] += dp[i-coin];
		}
	}
	
    while(T--){
    	cin >> a;
    	cout << dp[a] << "\n";
	}
}