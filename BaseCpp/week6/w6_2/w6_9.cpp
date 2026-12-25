#include <bits/stdc++.h>
using namespace std;

int arr[3][5] = {1,3,3,5,1,3,6,2,4,2,1,9,2,6,5}, n;
int table[10];

int main(){
	cin >> n;
	for(int i = 0; i < 3; i++){
		for(int j = 0; j < 5; j++){
			table[arr[i][j]]++;
		}
	}
	
	for(int i = 0 ; i < 10; i++){
		if(table[i]==n) cout << i << " ";
	}
}
