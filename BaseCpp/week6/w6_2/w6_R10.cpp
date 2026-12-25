#include <iostream>
using namespace std;

string s;
int table[111];

int main(){
	cin >> s;
	for(int i = 0; i < s.size(); i++){
		table[s[i]]++;
	}
	for(char i = 'A'; i <= 'Z'; i++){
		if(!table[i]) continue;
		cout << i << ": " << table[i] << "\n" ;
	}
}
