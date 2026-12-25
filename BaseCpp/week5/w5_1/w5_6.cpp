#include <iostream>
using namespace std;

char s[3][11];

bool isExist (char s[11]){
	for(int i = 0 ; i < 11; i++){
		if(s[i]=='M') return true;
	}
	return false;
}

int main(){
	for(int i = 0 ; i < 3; i++){
		cin >> s[i];
		if(isExist(s[i])) cout << "M이 존재합니다\n";
		else cout << "M이 존재하지 않습니다\n";
	}
	
}
