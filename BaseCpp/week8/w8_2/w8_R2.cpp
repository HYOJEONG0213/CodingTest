#include <iostream>
using namespace std;

char arr[3][4];

int main(){
	int T = 3;
	while(T--){
		int y, x;
		cin >> y >> x;
		arr[y][x] = '#';
	}
	
	for(int i = 0; i < 3; i++){
		int cnt = 0;
		for(int j = 0; j < 4; j++){
			if(arr[i][j]=='#') cnt++;
		}
		if(cnt >= 2){
			cout << "위험";
			return 0; 
		}
	}
	
	for(int j = 0; j < 4; j++){
		int cnt = 0;
		for(int i = 0; i < 3; i++){
			if(arr[i][j]=='#') cnt++;
		}
		if(cnt >= 2){
			cout << "위험";
			return 0; 
		}
	}
	
	cout << "안전";
}
