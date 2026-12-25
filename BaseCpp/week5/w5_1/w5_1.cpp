#include <iostream>
using namespace std;

char arr[3][10];

char findChar(char * str){
	int i = 0;
	while(str[i]!='\0') i++;
	return str[i-1];
}

int main(){
	for(int i = 0 ; i < 3; i++){
		cin >> arr[i];
	}
	
	for(int i = 0 ; i < 3; i++) cout << findChar(arr[i]);

}
