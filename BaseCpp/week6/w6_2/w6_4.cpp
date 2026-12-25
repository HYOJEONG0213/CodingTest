#include <bits/stdc++.h>
using namespace std;

char arr[111], a, mx, mxIdx;

int main(){
	for(int i = 0; i < 8; i++){
		cin >> a;
		arr[a]++;
	}	
	
	for(char i = 'A'; i <= 'Z'; i++){
		(mx < arr[i] ? mx = arr[i], mxIdx = i : mx);
	}
	
	cout << mxIdx;
}
