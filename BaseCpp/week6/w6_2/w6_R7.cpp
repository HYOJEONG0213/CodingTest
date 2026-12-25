#include <iostream>
using namespace std;

char vect[7] = {"CODING"}, a;
int n, table[111];


int main(){
	cin >> n;
	for(int i = 0; i < 7; i++){
		table[vect[i]]++;
	}
	
	for(int i = 0; i < n; i++){
		cin >> a;
		cout << (table[a] ? "O" : "X");
	}
	
}
