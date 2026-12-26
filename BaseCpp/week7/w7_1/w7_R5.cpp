#include <iostream>
using namespace std;

char c, arr[40]; 

int main(){
	arr[0] = 'X', arr[1] = 'Y', arr[2] = 'Z';
	for(char i = 'A'; i <= 'Z'; i++){
		arr[i-'A'+3] = i;
	}
	arr['Z'-'A'+4] = 'A', arr['Z'-'A'+5] = 'B', arr['Z'-'A'+6] = 'C';
	
	cin >> c;
	for(int i = -3; i <= 3; i++){
		cout << arr[c-'A'+3+i];
	}
}
