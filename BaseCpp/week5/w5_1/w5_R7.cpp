#include <bits/stdc++.h>
using namespace std;

int arr[7][4], a;

void makeLine0(){
	for(int i = 0; i < 3; i++){
		cin >> a;
		for(int j = 0; j < 4; j++) arr[a][j] = 0;
	}
}

int main(){
	int cnt = 1;
	for(int i = 0 ; i < 7; i++){
		for(int j = 0; j < 4; j++){
			arr[i][j] = cnt++;
		}
	}
	
	makeLine0();
	
	for(int i = 0 ; i < 7; i++){
		for(int j = 0; j < 4; j++){
			cout << arr[i][j] << " ";
		}
		cout << "\n";
	}
}
