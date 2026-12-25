#include <bits/stdc++.h>
using namespace std;

char arr[5][4] = {"ABC", "AGH", "HIJ", "KAB", "ABC"};
int DAT[111];

int main(){
	for(int i = 0; i < 5; i++){
		for(int j = 0; j < 3; j++){
			DAT[arr[i][j]]++;
		}
	}
	
	for(char i = 'A'; i <= 'Z'; i++){
		if(!DAT[i]) continue;
		
		for(int j = 0; j < DAT[i]; j++){
			cout << i;
		}
	}
}
