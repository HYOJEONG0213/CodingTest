#include <iostream>
#include <cstring>
using namespace std;

char ID[10] = "yam", PASSWORD[10] = "cpp", a[10], b[10];

int main(){
	cin >> a >> b;
	if(!strcmp(ID, a) && !strcmp(PASSWORD, b)){
		cout << "OK";
	}
	else{
		cout << "FAIL";
	}
}
