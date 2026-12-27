#include <iostream>
#include <cstring>
using namespace std;

char s[4] = {"AB"}, Path[7];
int cnt = 0, n;

void f(int level){
	if(level==n){
		cnt++;
		return;
	}
	
	for(int i = 0; i < strlen(s); i++){
		if(level-2 >= 0 && Path[level-2]==Path[level-1] && Path[level-1]==s[i]) continue;
		
		Path[level] = s[i];
		f(level+1);
		Path[level] = ' ';
	}
}

int main(){
	cin >> n;
	f(0);
	cout << cnt;
}
