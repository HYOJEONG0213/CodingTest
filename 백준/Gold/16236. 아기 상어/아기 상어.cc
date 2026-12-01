#include <bits/stdc++.h>
using namespace std;

int N, board[24][24], sy, sx; 
int dy[4] = {-1, 0, 1, 0}, dx[4] = {0, 1, 0, -1}, SIZE = 2, cnt, ret;
typedef pair<int,int> pp;

struct A{
	int sum, y, x;
	
	bool operator <(const A &other) const{
		if (sum != other.sum) return sum < other.sum;
		if (y != other.y) return y < other.y;
		return x < other.x;
	}
};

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
		queue <pp> q;
		visited[sy][sx] = 1;
		vector <A> candidate;
		bool flag = false;
		
		q.push({sy, sx});
		while(q.size()){
			auto f = q.front(); q.pop();
			int y = f.first, x = f.second;
			for(int i = 0; i < 4; i++){
				int ny = y + dy[i], nx = x + dx[i];
				if(ny < 0 || nx < 0 || ny >= N || nx >= N || visited[ny][nx]) continue;
				if(board[ny][nx] > SIZE) continue;
				visited[ny][nx] = visited[y][x] + 1;
				
				if(board[ny][nx]>0 && board[ny][nx] < SIZE){
					flag = true;
					A a;
					a.sum = visited[ny][nx];
					a.y = ny;
					a.x = nx;
					candidate.push_back(a);
				}
				q.push({ny, nx});
			}
		}
		
		if(flag == false) break;
		
		sort(candidate.begin(), candidate.end());
		
		// 잡아먹기  
		cnt++;
		if(cnt >= SIZE) {
			cnt = 0;
			SIZE++;
		}
		ret += candidate[0].sum-1;
		sy = candidate[0].y;
		sx = candidate[0].x;
		board[sy][sx] = 0;
	} 
	
	
	
	cout << ret;
}