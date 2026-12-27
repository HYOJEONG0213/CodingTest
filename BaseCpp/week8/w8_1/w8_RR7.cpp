#include <iostream>
using namespace std;

int arr[2][2][2];


int main(){
	
	for(int i = 0; i <2; i++){
		int sum = 0;
		for(int j = 0; j < 2; j++){
			for(int k = 0; k < 2; k++){
				cin >> arr[i][j][k];
				sum += arr[i][j][k];
			}
		}
		cout << sum << " ";
	}
	
}
