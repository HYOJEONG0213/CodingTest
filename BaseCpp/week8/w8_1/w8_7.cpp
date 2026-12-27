#include <iostream>
#include <cstring>
using namespace std;

char s[10], Path[10], Name[5]="ABCD";
int cnt;

void f(int here){
	if(here == 3){
		cnt ++;
		if(!strcmp(Path, s)){
			cout << cnt << "¹øÂ°";
			return ;
		}
		return ;
	}
	
	int cnt = 0;
	for(int i = 0; i < 4; i++){
		Path[here] = Name[i];
		f(here+1);
		Path[here] = ' ';
	}
}

int main(){
	cin >> s;
	f(0);
}
