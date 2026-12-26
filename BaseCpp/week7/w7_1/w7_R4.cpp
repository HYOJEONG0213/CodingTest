#include <iostream>
using namespace std;

bool arr1[4][4], arr2[4][4]; 

int main(){
	for(int i = 0; i < 4; i++){
		for(int j = 0 ; j < 4; j ++){
			cin >> arr1[i][j];
		}
	}
	for(int i = 0; i < 4; i++){
		for(int j = 0 ; j < 4; j ++){
			cin >> arr2[i][j];
		}
	}
	
	for(int i = 0; i < 4; i++){
		for(int j = 0 ; j < 4; j ++){
			if(arr1[i][j]&arr2[i][j]) {
				cout << "걸린다.";
				return 0;
			}
		}
	}
	cout << "안걸린다.";
}
