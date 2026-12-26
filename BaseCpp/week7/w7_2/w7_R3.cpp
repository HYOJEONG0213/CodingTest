#include <iostream>
#include <cstring>
using namespace std;

char s[10], a, b;

int main(){
	cin >> s >> a >> b;
	int _size = strlen(s);
	for(int i = 0; i < _size; i++){
		if(s[i]==a){
			if(i-1 >= 0) s[i-1] = '#';
			if(i+1 < _size) s[i+1] = '#';
		}
		else if(s[i]==b){
			if(i-1 >= 0) s[i-1] = '#';
			if(i+1 < _size) s[i+1] = '#';
		}
		
	}
	
	
	cout << s;
}
