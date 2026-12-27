#include <iostream>
using namespace std;

int arr[3][4] = {3,5,4,1,1,1,2,3,6,7,1,2}, input[4], change[10];

int main(){
	for(int i = 0; i < 4; i++) cin >> input[i];
	// ¿ŞÂÊÀ¸·Î ÇÑÄ­¾¿ ÀÌµ¿
	
	for(int i = 0; i < 3; i++){
		change[input[i]] = input[i+1];
	} 
	change[input[3]] = input[0];
	
	for(int i = 0 ; i < 3; i++){
		for(int j = 0; j < 4; j++){
			if(change[arr[i][j]]){
				arr[i][j] = change[arr[i][j]];
			}
			cout << arr[i][j] << " ";
		}
		cout << "\n";
	}
}
