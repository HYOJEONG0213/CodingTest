#include <iostream>
#include <cstring>
using namespace std;

char s[10];

int main(){
	int here = 0;
	int T = 5;
	while(T--){
		cin >> s;
		if(!strcmp(s, "up")){
			here++;
		}
		else if(!strcmp(s, "down")){
			here--;
		}
	}
	
	if(here < 0){
		cout << "B" << -here;
	}
	else{
		cout << here+1;
	}
}
