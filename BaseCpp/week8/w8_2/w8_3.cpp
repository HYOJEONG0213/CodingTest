#include <iostream>
#include <cstring>
using namespace std;

char Name[4]={"ABC"}, Path[5];
int n, cnt;

void f(int level){
	if(level==n){
		cnt++;
		return;
	}
	
	for(int i = 0; i < strlen(Name); i++){
		if(level-2 >= 0 && Path[level-1]==Path[level-2] && Path[level-1]==Name[i]) continue;

		Path[level] = Name[i];
		f(level+1);
		Path[level] = ' ';
	}
}

int main(){
	cin >> n;
	f(0);
	cout << cnt;
}
