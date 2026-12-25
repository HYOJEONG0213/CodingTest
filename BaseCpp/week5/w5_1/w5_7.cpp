#include <iostream>
using namespace std;

char arr[4] = {'M', 'T', 'K', 'C'};
char a;

bool isExist(int x){
	for(int i = 0 ; i < 4; i++){
		if(arr[i]==x) return true;
	}
	
	return false;
}

int main(){
	cin >> a;
	if(isExist(a)) cout << "발견";
	else cout << "미발견";
}
