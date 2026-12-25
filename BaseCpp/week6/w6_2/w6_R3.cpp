#include <iostream>
using namespace std;

char arr[11], ret;
int table[111], mx;

int main(){
	cin >> arr;
	for(int i = 0 ; arr[i] != '\0'; i++){
		table[arr[i]]++;
	}
	
	for(char i = 'A'; i <= 'Z'; i++){
		mx < table[i] ? mx=table[i], ret=i : mx;
	}
	
	cout << ret;
}
