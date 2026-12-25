#include <bits/stdc++.h>
using namespace std;

char town[3][3] = {'C', 'D', 'A', 'B', 'M', 'Z', 'Q', 'P', 'O'}, black[4];
int table[111], cnt;
char a;

int main(){
	
	
	for(int i = 0 ; i < 3; i++){
		for(int j = 0 ; j < 3; j++){
			table[town[i][j]]++;
		}
	}
	
	for(int i = 0 ; i < 4; i++){
		cin >> black[i];
		if(table[black[i]]) cnt++;
	}
	
	cout << cnt;
}
