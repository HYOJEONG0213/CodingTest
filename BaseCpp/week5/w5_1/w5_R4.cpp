#include <iostream>
using namespace std;

int arr[6];

void Mul(){
	for(int i = 2; i < 6; i++){
		arr[i] = arr[i-2] * arr[i-1];
	}
}

int main(){
	cin >> arr[0] >> arr[1];
	Mul();
	
	cout << arr[5];
}
