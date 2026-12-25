#include <bits/stdc++.h>
using namespace std;

char arr[2][6] = {'A', '7', '9', 'T', 'K', 'Q', 'M', 'I', 'N', 'C', 'O', 'D'};
char a, b;

bool isExist(char c){
	for(int i = 0; i < 2; i++){
		for(int j = 0 ; j < 6; j++){
			if(arr[i][j]==c) return true;
		}
	}
	return false;
}


int main(){
	cin >> a >> b;
	cout << a << ":" << (isExist(a) == false ? "없음" : "존재");
	cout << b << ":" << (isExist(b) == false ? "없음" : "존재");
}
