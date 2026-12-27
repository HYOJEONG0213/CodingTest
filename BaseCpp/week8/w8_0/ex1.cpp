#include <iostream>
using namespace std;

char Path[10] = "";
char Name[10] = "ABC";

void f(int level){
	if(level==3){
		cout << Path << "\n\n";
		return;
	}
	
	for(int i = 0; i < 3; i++){
		Path[level] = Name[i];
		f(level+1);
		Path[level] = 0; 
	}
}

int main(){
	f(0);	
}
