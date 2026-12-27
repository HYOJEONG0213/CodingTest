#include <iostream>
#include <cstring>
using namespace std;

char Name[6], Path[6];
int cnt;

void f(int level){
	if(level==4){		
		cnt++;
		return;
	}
	
	for(int i = 0; i < strlen(Name); i++){
		if(level-1 >= 0 && abs(Path[level-1]-'0' - (Name[i]-'0')) > 3) continue;
		
		Path[level] = Name[i];
		f(level+1);
		Path[level] = ' ';
	}
}

int main(){
	cin >> Name;
	f(0);
	cout << cnt;
}
