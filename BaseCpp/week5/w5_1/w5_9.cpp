#include <iostream>
using namespace std;

int arr[6]; 


int main(){
	for(int i = 0 ; i < 6; i++) cin >> arr[i];
	for(int i = 0; i < 6; i++){
		arr[i+1] += arr[i];
	}
	
	for(int i = 0 ; i < 6; i++) cout << arr[i] << " ";
}
