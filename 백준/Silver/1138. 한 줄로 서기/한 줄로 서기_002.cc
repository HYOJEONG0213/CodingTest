#include <bits/stdc++.h>
using namespace std;
#define left lllll

int N, left[14];
vector <int> ret;


int main(){
	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
	cin >> N;
	for(int i = 0 ; i < N; i++){
		cin >> left[i];
	}
	
	for(int i = 0; i < N; i++){
		int here = left[N-i-1];
		
		ret.insert(ret.begin() + here, N-i);
		
	}
	
	for(int i = 0; i < N; i++){
		cout << ret[i] << " ";
	}
}