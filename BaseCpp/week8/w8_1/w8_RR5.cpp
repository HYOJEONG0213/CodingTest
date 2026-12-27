#include <iostream>
using namespace std;

int arr[2][2][2] = {1,2,3,4,5,6,7,8}, n;


int main(){
	cin >> n;
	for(int i = 0; i < 2; i++){
		for(int j = 0; j < 2; j++){
			cout << arr[n][i][j] << " ";
		}
		cout << "\n";
	}
}
