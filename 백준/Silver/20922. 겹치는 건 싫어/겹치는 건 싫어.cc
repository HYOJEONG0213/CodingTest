#include <bits/stdc++.h>
using namespace std;

int ret, arr[200004], N, K, mp[200004];

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    cin >> N >> K;
    for(int i = 0 ; i < N; i++){ 
        cin >> arr[i];
    }

    int l = 0;
    for(int r = 0; r < N; r++){
    	mp[arr[r]]++;
		while(mp[arr[r]] > K){
			mp[arr[l]]--;
            l++;
        }
        
		ret = max(ret, r-l+1);
	}
	
    cout << ret;
}