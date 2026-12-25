#include <iostream>
using namespace std;

char arr[7];
int a;


int main(){
	cin >> arr >> a;
	for(int i = 7; i > a; i--){
		arr[i] = arr[i-1]; 
	}
	arr[a] = 'A';
	
	for(int i = 0 ; i < 7; i++){
		cout << arr[i];
	}
}
