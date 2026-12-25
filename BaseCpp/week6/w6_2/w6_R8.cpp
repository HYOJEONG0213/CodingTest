#include <iostream>
using namespace std;

string s;
int table[111];

int main(){
	for(int i = 0; i < 3; i++){
		cin >> s;
		
		for(int i = 0; s[i] != '\0'; i++){
			if(table[s[i]]){
				cout << "NO";
				return 0;
			}
			table[s[i]]++;
			
		}
	}
	
	cout << "Perfect";
}
