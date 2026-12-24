#include <bits/stdc++.h>
using namespace std;

int N, X, arr[250004], psum[250004], ret1, ret2;

int main(){
	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
	cin >> N >> X;
	for(int i = 1; i <= N; i++){
		cin >> arr[i];
		psum[i] = psum[i-1] + arr[i];
	}
	
	for(int i = 0; i + X <= N; i++){
		int temp = psum[i+X] - psum[i];
		if(temp > ret1){
			ret1 = temp;
			ret2 = 1;
		}
		else if(temp == ret1){
			ret2++;
		}
	}
	
	
	if(ret1 == 0){
		cout << "SAD";
		return 0;
	}
	
	cout << ret1 << "\n";	
	cout << ret2;
}