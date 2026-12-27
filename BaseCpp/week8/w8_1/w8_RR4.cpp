#include <iostream>
#include <cstring>
using namespace std;

char Path[5], Name[5];
int n, ret;

void f(int level){
	if(level==2){
		ret++;
		return ;
	}
	
	for(int i = 0; i < strlen(Name); i++){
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
