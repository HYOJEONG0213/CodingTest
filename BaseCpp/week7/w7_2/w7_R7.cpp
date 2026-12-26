#include <iostream>
using namespace std;

// 1 : ∞À¿∫µπ, 2: »Úµπ 
int board[7][7] = {
	0,0,0,0,0,0,0,
	0,0,2,0,2,0,0,
	0,2,1,0,1,2,0,
	0,0,2,1,2,0,0,
	0,0,1,2,0,2,0,
	0,2,2,0,0,0,0,
	0,0,0,0,0,0,0
};
int y, x, ret; 
int dy[4] = {-1, 0, 1, 0}, dx[4] = {0, 1, 0, -1};

bool check(int sy, int sx){
	for(int i = 0;i < 4; i++){
		int ny = sy+dy[i], nx = sx+dx[i];
		if(board[ny][nx]!=2){
			return 0;
		}
	}
	return 1;
}

int main(){
	cin >> y >> x;
	board[y][x] = 2;
	for(int i = 0; i < 4; i++){
		int ny = y+dy[i], nx = x+dx[i];
		if(board[ny][nx]==1){
			ret += check(ny, nx);
		}
	}
	
	cout << ret;
}
