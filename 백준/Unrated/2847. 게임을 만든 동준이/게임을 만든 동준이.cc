#include <bits/stdc++.h>
using namespace std;

int N, arr[104], ret;


int main(){
	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
	cin >> N;
	for(int i = 0 ; i < N; i++){
		cin >> arr[i];
	}
	int T = N;
	while(T--){
		for(int i = 0 ; i+1 < N; i++){
			while(arr[i] >= arr[i+1]){
				arr[i]--;
				ret++;
			}
		}
	}
	
	
	cout << ret;
}