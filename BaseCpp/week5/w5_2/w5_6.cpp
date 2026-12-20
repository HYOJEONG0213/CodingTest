#include <iostream>
using namespace std;

int a, arr[6];

int main(){
	for(int i = 0; i < 6; i++){
		cin >> arr[i];
	}
	
	for(int i = 0; i+1 < 6; i++){
		if(abs(arr[i+1]-arr[i]) > 3){
			cout << "재배치 필요"; 
			return 0; 
		}
	}
	
	cout << "완벽한 배치"; 
}
