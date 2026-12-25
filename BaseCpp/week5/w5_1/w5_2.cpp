#include <iostream>
using namespace std;

char arr[4][4] = { 'A', 'B', 'K', 'T', 'K', 'F', 'C', 'F', 'B', 'B', 'Q', 'Q', 'T', 'P', 'Z', 'F'};
char a, b;

int findCharCount(char str[4][4]){
	int cnt = 0;
	for(int i = 0; i < 4; i++){
		for(int j = 0 ; j < 4; j++){
			if(arr[i][j] == a || arr[i][j] == b) cnt++;
		}
	}
	
	return cnt;
}

int main(){
	cin >> a >> b;
	cout << findCharCount(arr);	
}
