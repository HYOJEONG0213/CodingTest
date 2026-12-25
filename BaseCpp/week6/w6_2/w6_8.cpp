#include <bits/stdc++.h>
using namespace std;

int arr[5][3] = {15,18,17,4,6,9,10,1,3,7,8,9,15,2,6}, family[3];

bool isPattern(int y){
	for(int i = 0; i < 3; i++){
		if(arr[y][i] != family[i]) return false;
	}
	
	return true;
}

int main(){
	for(int i = 0; i < 3; i++){
		cin >> family[i];
	}
	
	for(int i = 0; i < 5; i++){
		if(isPattern(i)){
			cout << 5-i << "Ãþ";
			return 0;
		}
	}
}
