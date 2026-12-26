#include <iostream>
using namespace std;

char arr[4][4];
int dy, dx, sy, sx;

int main(){
	for(int i = 0; i < 4; i++){
		for(int j = 0; j < 3; j++){
			cin >> arr[i][j];
			if(arr[i][j]=='A'){
				dy = i, dx = j;
			}
			else if(arr[i][j]=='B'){
				sy = i, sx = j;
			}
		}
	}
	
	cout << abs(dy-sy) + abs(dx-sx);
}
