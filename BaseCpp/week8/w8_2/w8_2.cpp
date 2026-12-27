#include <iostream>
#include <cstring>
using namespace std;

char Name[5], Path[5];
int ret;

void f(int level){
	if(level==4){
		ret++;
		return;
	}
	
	for(int i = 0; i < strlen(Name); i++){
		if(level-1 >= 0 && (Path[level-1] == 'B' && Name[i]=='T') || 
		(Path[level-1] == 'T' && Name[i]=='B'))continue;
		
		Path[level] = Name[i];
		f(level+1);
		Path[level] = ' ';
	}
}

int main(){
	cin >> Name;
	f(0);
	cout << ret;
}
