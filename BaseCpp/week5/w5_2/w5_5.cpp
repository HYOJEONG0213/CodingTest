#include <iostream>
using namespace std;

int a, arr[5];

int main(){
	cin >> a;
	
	int len = 0;
	while(a > 0){
		arr[len++] = a%10;
		a /= 10;
	}
	
	for(int i = len - 1; i >= 0; i--) cout << arr[i] << " ";
}
