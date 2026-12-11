#include <bits/stdc++.h>
using namespace std;

int N, K, dp[100004];
const int MAXNUMBER = 987654321;

int f(int here){
	if(here <= N || here == 1) return abs(N-here);
	
	int &ret = dp[here];
	if(ret != MAXNUMBER) return ret;
	
	ret = MAXNUMBER;
	
	if(here > N){
		if(here%2 != 0){
			ret = min(ret, f((here+1)/2)+1);
			ret = min(ret, f((here-1)/2)+1);
		}
		else{
			// 짝수라면
			ret = min(ret, f(here/2)); 
		}
		
		ret = min(ret, abs(here-N));
	}
	
	
	
	return ret;
}

int main(){
	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
	fill(dp, dp+100001, MAXNUMBER);
	cin >> N >> K;
	cout << f(K);
}