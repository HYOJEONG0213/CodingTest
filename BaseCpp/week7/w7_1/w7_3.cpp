#include <iostream>
using namespace std;

int arr[6];

void f(int num){
	if(num == 5){
		cout << arr[num] << " ";
		return;
	}
	
	cout << arr[num] << " ";
	f(num+1);
	cout << arr[num] << " ";
}

int main(){
	for(int i = 0 ; i < 6; i++) cin >> arr[i];
	f(0);
	
}
