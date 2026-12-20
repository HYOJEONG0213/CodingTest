#include <iostream>
using namespace std;

char arr[4][7];
int ret[4];

int main(){
	for(int i = 0; i < 4; i++){
		cin >> arr[i];
		for(int j = 0; j < 7; j++){
			if(arr[i][j] == '\0') {
				ret[i] = j;
				break;
			}
		}
	}
	
	for(int i = 0 ; i < 4; i++){
		for(int j = i+1; j < 4; j++){
			if(ret[i] > ret[j]) swap(ret[i], ret[j]);
		}
	}
	for(int i = 0 ; i <4; i++)
		cout << ret[i] << " ";
}
