#include <iostream>
using namespace std;

string s, target="GHOST";


int main(){
	cin >> s;
	for(int i = 0; i+5 < s.size(); i++){
		bool flag = false;
		for(int j = 0; j < 5; j++){
			if(s[i+j] != target[j]) {
				flag = true;
				break;
			}
		}
		
		if(!flag){
			cout << "존재";
			return 0; 
		}
	}
	
	cout << "존재하지 않음";
}
