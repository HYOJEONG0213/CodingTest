#include <iostream>
#include <cstring>
using namespace std;

char arr[5][4] = {"   ", "   ","ATK","   ","   "}, a, b[10];
int dy[4] = {-1, 0, 1, 0}, dx[4] = {0, 1, 0, -1};

void move(char target, int dir){
	for(int i = 0; i < 5; i++){
		for(int j = 0; j < 3; j++){
			if(arr[i][j]==target){
				arr[i+dy[dir]][j+dx[dir]] = arr[i][j];
				arr[i][j] = ' ';
				return ;
			}
		}
	}
}


int main(){
	int T = 7;
	while(T--){
		cin >> a >> b;
		if(!strcmp(b, "UP")){
			move(a, 0);
		}
		else if(!strcmp(b, "DOWN")){
			move(a, 2);
		}
		else if(!strcmp(b, "RIGHT")){
			move(a, 1);
		}
		else if(!strcmp(b, "LEFT")){
			move(a, 3);
		}
	}
	
	for(int i = 0; i < 5; i++){
		for(int j = 0; j < 3; j++){
			cout << (arr[i][j]==' ' ? '_' : arr[i][j]);
		}
		cout << "\n";
	}
}
