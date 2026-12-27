#include <iostream>
using namespace std;

int arr[2][2][3], n;

int main(){
	for(int i = 0; i <2; i++){
		for(int j = 0; j < 2; j++){
			for(int k = 0; k < 3; k++){
				cin >> arr[i][j][k];
			}
		}
	}
	cin >> n;
	
	for(int i = 0; i <2; i++){
		for(int j = 0; j < 2; j++){
			for(int k = 0; k < 3; k++){
				if(arr[i][j][k]==n){
					cout << i << " " << j << " "<< k << "\n";
				}
			}
		}
	}
}
