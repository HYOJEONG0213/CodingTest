#include <bits/stdc++.h>
using namespace std;

int Id[3][4] = {65000, 35, 42, 70, 70, 35, 65000, 1300, 65000, 30000, 38, 42};
int mx, mxIdx, arr[70000];

int main(){
	for(int i = 0 ; i < 3; i++){
		for(int j = 0; j < 4; j++){
			arr[Id[i][j]]++;
		}
	}
	
	for(int i = 0; i <  70000; i++){
		(mx<arr[i] ? mx=arr[i], mxIdx=i : mx);
	}
	
	cout << mxIdx;
}

