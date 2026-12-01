#include <bits/stdc++.h>
using namespace std;

int N, board[24][24], sy, sx; 
int dy[4] = {-1, 0, 1, 0}, dx[4] = {0, 1, 0, -1}, SIZE = 2, cnt, ret;
typedef tuple<int,int,int> tt;


int main(){
	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
	cin >> N;
	for(int i  = 0 ; i < N; i++){
		for (int j = 0 ; j < N; j++){
			cin >> board[i][j];
			if(board[i][j]==9){
				sy = i;
				sx = j;
			}
		}
	}
	
	board[sy][sx] = 0;
	
	while(1){
		int visited[24][24] = {};
		priority_queue <tt, vector<tt>, greater<tt>> pq;
		visited[sy][sx] = 1;
		bool flag = false;
		
		pq.push(make_tuple(0, sy, sx));
		while(pq.size()){
			auto f = pq.top(); pq.pop();
			int d, y, x;
			tie(d,y,x) = f;
			
			if(board[y][x]!= 0 && board[y][x] < SIZE){
				ret += d;
				board[y][x] = 0;
				cnt++;
				sy = y;
				sx = x;
				flag = true;
				if(cnt >= SIZE){
					SIZE++;
					cnt = 0;
				}
				break;
			}
			
			for(int i = 0; i < 4; i++){
				int ny = y + dy[i], nx = x + dx[i];
				if(ny < 0 || nx < 0 || ny >= N || nx >= N || visited[ny][nx]) continue;
				if(board[ny][nx] > SIZE) continue;
				visited[ny][nx] = 1;
				pq.push(make_tuple(d+1, ny, nx));
			}
		}
		
		if(flag==false) break;
		
	} 
	
	
	
	cout << ret;
}