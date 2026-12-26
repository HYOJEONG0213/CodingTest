#include <iostream>
#include <cstring>
using namespace std;

char arr[10];

void f(int here){
	if(here == 1){
		cout << here << " ";
		return;
	}
	
	cout << here << " ";
	f(here-1);
	cout << here << " ";
}

int main(){
	cin >> arr;
	int _size = strlen(arr);
	f(_size);
}
