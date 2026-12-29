#include <bits/stdc++.h>
using namespace std;

int N, arr[104], ret;


int main(){
	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
	cin >> N;
	for(int i = 0 ; i < N; i++){
		cin >> arr[i];
	}
	for(int i = N-1; i-1 >= 0; i--){
		if(arr[i] <= arr[i-1]){
			ret += arr[i-1] - arr[i]+1;
			arr[i-1] = arr[i]-1;
		}
	}
	
	
	cout << ret;
}