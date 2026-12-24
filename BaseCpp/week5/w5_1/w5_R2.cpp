#include <iostream>
using namespace std;

char arr[6][3], a = 'A';
int b, c;

int main(){
	for(int i = 2; i >= 0; i--){
		for(int j = 5; j >= 0; j--){
			arr[j][i] = a++;
		}
	}
	
//	for(int i = 0; i < 6; i++){
//		for(int j = 0; j < 3; j++){
//			cout << arr[i][j] << " ";
//		}
//		cout << "\n";
//	}
	
	cin >> b >> c;
	cout << arr[b][c];
}
