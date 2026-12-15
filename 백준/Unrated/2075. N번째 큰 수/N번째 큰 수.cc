#include <bits/stdc++.h>
using namespace std;

int N, board[2250004];

int main(){
	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
	cin >> N;
	for(int i = 0 ; i < N; i++){
		for(int j = 0 ; j <  N; j++){
			cin >> board[i*N+j];
		}
	}
	
	sort(board, board+N*N, greater<int>());
	cout << board[N-1];
}