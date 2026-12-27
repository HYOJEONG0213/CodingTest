#include <iostream>
#include <cstring>
using namespace std;

char s[4], Path[3];

void f(int level){
	if(level==2){
		cout << Path << "\n";
		return;
	}
	
	for(int i = 0; i < strlen(s); i++){
		if(level-1 >= 0 && Path[level-1] == s[i]) continue;
		
		Path[level] = s[i];
		f(level+1);
		Path[level] = ' ';
	}
}

int main(){
	cin >> s;
	f(0);
}
