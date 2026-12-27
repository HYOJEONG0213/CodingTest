#include <iostream>
using namespace std;

int arr[5] = {3,5,1,9,7};
char c;

int main(){
	int T = 4;
	while(T--){
		cin >> c;
		if(c == 'L'){
			int temp = arr[0];
			for(int i = 0; i < 5; i++){
				arr[i] = arr[i+1];
			}
			arr[4] = temp;
		}
		else if(c=='R'){
			int temp = arr[4];
			for(int i = 4; i >= 0; i--){
				arr[i] = arr[i-1];
			}
			arr[0] = temp;
		}
	}
	
	for(int i = 0; i < 5; i++) cout << arr[i] << " ";
}
