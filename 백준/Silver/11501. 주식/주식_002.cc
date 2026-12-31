#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
int T, N, a;


int main(){
	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
	
	cin >> T;
	while(T--){
		vector <ll> arr;
		
		cin >> N;
		for(int i = 0; i < N; i++){
			cin >> a;
			arr.push_back(a);
		}
		
		
		ll lastIdx = N-1;
		ll ret = 0;
		
		for(int i = N-2; i >= 0; i--){
			if(arr[i] > arr[lastIdx]){
				lastIdx = i;
			}
			else{
				// 기존꺼가 더 크다면 
				ret += arr[lastIdx] - arr[i];
			}
		}
		
		cout << ret << "\n";
	}
}