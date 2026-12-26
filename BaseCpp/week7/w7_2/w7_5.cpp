#include <iostream>
#include <cstring>
using namespace std;

char arr[3][11];

int main(){
	int mx = 0, mxidx = 0;
	for(int i = 0; i < 3; i++) {
		cin >> arr[i];
		(mx < strlen(arr[i]) ? mx=strlen(arr[i]), mxidx = i : mx);
	}
	
	swap(arr[0], arr[mxidx]);
	for(int i = 0; i < 3; i++) cout << arr[i] << "\n";
}
