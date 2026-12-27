#include <iostream>
#include <cstring>
using namespace std;

char arr[4][11];

int main(){
	for(int i = 0; i < 4; i++){
		cin >> arr[i];
	}
	for(int i = 0; i < 4; i++){
		for(int j = 0; j < 3-i; j++){
			if(strlen(arr[j]) > strlen(arr[j+1])){
				swap(arr[j], arr[j+1]);
			}
		}
	}
	
	for(int i = 0; i < 4; i++){
		cout << arr[i] << "\n";
	}
}
