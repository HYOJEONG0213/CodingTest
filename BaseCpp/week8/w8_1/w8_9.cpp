#include <iostream>
#include <cstring> 
using namespace std;

char arr[6][10] = {"Jason", "Dr.tom", "EXEXI", "GK12P", "POW"}, s[10];

int main(){
	cin >> s;
	for(int i = 0; i < 5; i++){
		if(!strcmp(arr[i], s)){
			cout << "암호 해제";
			return 0;
		}
	}
	
	cout << "암호 틀림";
}
