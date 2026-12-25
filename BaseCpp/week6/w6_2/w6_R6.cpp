#include <iostream>
using namespace std;

int win[2][3] = {3,5,1,4,2,6}, people[4], table[10];

int main(){
	for(int i = 0; i < 4; i++) cin >> people[i];
	for(int i = 0; i < 2; i++){
		for(int j = 0 ; j < 3; j++){
			table[win[i][j]]++;
		}
	}
	
	for(int i = 0 ; i < 4; i++){
		cout << people[i] <<"번 : " << (table[people[i]] ? "합격\n" : "불합격\n");
	}
	
}
