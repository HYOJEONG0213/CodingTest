#include <bits/stdc++.h>
using namespace std;

char arr[2][4] = {'G','K','G'};
int table[111];

int main(){
	for(int i = 0; i < 3; i++) {
		cin >> arr[1][i];
	}
	
	for(int i = 0; i < 2; i++){
		for(int j = 0; j < 3; j++){
			table[arr[i][j]]++;
		}
	}
	
	bool flag = false;
	for(char i = 'A'; i <= 'Z'; i++){
		if(table[i]>=3){
			cout << i << " ";
			flag = true;
		}
	}
	
	if(!flag) cout << "¾øÀ½";
}
