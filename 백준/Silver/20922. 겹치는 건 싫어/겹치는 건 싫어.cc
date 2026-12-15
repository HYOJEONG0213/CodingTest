#include <bits/stdc++.h>
using namespace std;

map <int, int> mp;
int ret, arr[200004], N, K;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    cin >> N >> K;
    for(int i = 0 ; i < N; i++){ 
        cin >> arr[i];
    }

    int l = 0, r = 0;
    mp[arr[l]]++;
    while(r < N-1){
		r++;
		mp[arr[r]]++;
		while(mp[arr[r]] > K){
			mp[arr[l]]--;
            l++;
        }
        
		ret = max(ret, r-l+1);
		//cout << l << " " << r << " " << r-l+1 << "\n";
    }

    cout << ret;
}