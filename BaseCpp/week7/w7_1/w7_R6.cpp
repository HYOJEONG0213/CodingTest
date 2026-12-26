#include <bits/stdc++.h>
using namespace std;

int arr[7];

int main(){
	for(int i = 0 ; i < 7; i++) cin >> arr[i];
	
	for(int i = 0 ; i < 4; i++){
		for(int j = 0; j < i+4; j++){
			cout << arr[j] << " ";
		}
		cout << "\n";
	}
	
}
