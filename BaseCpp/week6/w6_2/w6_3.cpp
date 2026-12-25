#include <bits/stdc++.h>
using namespace std;

int arr[3][3], arr2[10];

int main(){
	for(int i = 0; i < 3; i++){
		for(int j = 0; j < 3; j++){
			cin >> arr[i][j];
			arr2[arr[i][j]]++;
		}
	}
	
	for(int i = 1; i <= 9; i++){
		if(arr2[i]==0) cout << i << " ";
	}
}
