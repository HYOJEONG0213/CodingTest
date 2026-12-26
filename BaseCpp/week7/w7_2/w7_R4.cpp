#include <iostream>
#include <cstring>
using namespace std;

char arr[4][3];

int main(){
	for(int i = 0; i < 4; i++){
		for(int j = 0; j < 3; j++){
			cin >> arr[i][j];
		}
	}
	
	for(int i = 0; i < 3; i++){
		for(int j = 3; j >= 0; j--){
			if(arr[j][i]!='_') continue;
			
			int k = j;
			while(k >= 0 && arr[k][i]== '_'){
				k--;
			}
			if(k < 0) continue;
			
			arr[j][i] = arr[k][i];
			arr[k][i] = '_';
		}
	}

	
	for(int i = 0; i < 4; i++){
		for(int j = 0; j < 3; j++){
			cout << arr[i][j] << " ";
		}
		cout << "\n";
	}
	
	for(int i = 0; i < 3; i++) cout << arr[3][i];
}
