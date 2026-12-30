#include <bits/stdc++.h>
using namespace std;
#define left lllll

int N, left[14], ret[14], _size;


int main(){
	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
	cin >> N;
	for(int i = 0 ; i < N; i++){
		cin >> left[i];
	}
	
	for(int i = 0; i < N; i++){
		int here = left[N-i-1];
		for(int j = _size; j >= here; j--){
			ret[j+1] = ret[j];
		}
		ret[here] = N-i;
		_size++;
		
//		for(int j = 0; j < _size; j++){
//			cout << ret[j] << " ";	
//		}	
//		cout << "\n";
	}
	
	for(int i = 0; i < N; i++){
		cout << ret[i] << " ";
	}
}