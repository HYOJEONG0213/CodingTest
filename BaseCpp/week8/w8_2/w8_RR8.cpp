#include <iostream>
#include <cstring>
using namespace std;

int s[4], Path[7];
int cnt = 0;

void f(int level){
	if(level==3){
		cnt++;
		return;
	}
	
	for(int i = 0; i < 3; i++){
		if(level-1 >= 0 && abs(Path[level-1]-s[i]) > 1) continue;
		
		Path[level] = s[i];
		f(level+1);
		Path[level] = ' ';
	}
}

int main(){
	for(int i = 0; i < 3; i++)
		cin >> s[i];
	f(0);
	cout << cnt;
}
