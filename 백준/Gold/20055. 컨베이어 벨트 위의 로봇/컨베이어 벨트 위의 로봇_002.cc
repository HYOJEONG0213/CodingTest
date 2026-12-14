#include <bits/stdc++.h>
using namespace std;

int N, K, board[204], ret, cnt; 
bool robot[204];

int main(){
	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
	cin >> N >> K;
	for(int i = 0 ; i < 2*N; i++){
		cin >> board[i];
	}
	
	while(cnt < K){
		ret++;
		
		// 컨베이너 벨트 이동 
		rotate(board, board+2*N-1, board+2*N); 
		rotate(robot, robot+2*N-1, robot+2*N);
		
		// 내리기  
		robot[N-1] = 0;
				
		// 로봇 이동 
		for(int i = N-1; i >= 0; i--){
			if(board[i+1]==0) continue;
			
			// 다음칸이 비어있고 다음칸으로 이동할 수 있다면(board[i+1]>0) 
			if(robot[i+1]==0 && robot[i]){
				robot[i+1] = 1;
				robot[i] = 0; 
				board[i+1]--;
				if(board[i+1]==0) cnt++;
			}
		} 
		
		// 올리기
		if(board[0]) {
			robot[0] = 1;
			board[0]--; 
			if(board[0]==0) cnt++;
		}
		
		robot[N-1] = 0; 
		
//		for(int i = 0; i < 2*N; i++){
//			cout << board[i] << " ";
//		}
//		cout << "\n";
//		for(int i = 0; i < 2*N; i++){
//			cout << robot[i] << " ";
//		}
//		cout << "\n\n";
	}
	
	cout << ret; 
}