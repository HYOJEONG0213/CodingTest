#include <iostream>
using namespace std;

int arr[4][4]; 

int main(){
	for(int i = 0; i < 3; i++){
		for(int j = 0; j < 3; j++){
			cin >> arr[i][j];
		}
	}
	
	for(int i = 0; i < 3; i++){
		for(int j = 0; j < 3; j++){
			arr[i][3] += arr[i][j];
			arr[3][i] += arr[j][i];
			if(i==j)
				arr[3][3] += arr[i][j];
		}
	}
	
	for(int i = 0; i < 4; i++){
		for(int j = 0 ; j < 4; j++){
			cout << arr[i][j] << " ";
		}
		cout << "\n";
	}
}
