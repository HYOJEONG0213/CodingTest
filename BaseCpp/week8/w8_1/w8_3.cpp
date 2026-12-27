#include <iostream>
using namespace std;

char Path[35], Name[5] = {"BGTK"};
int a;

void f(int level){
	if(level==a){
		cout << Path << "\n";
		return;
	}
	
	for(int i = 0; i < 4; i++){
		Path[level] = Name[i];
		f(level+1);
		Path[level] = ' ';
	}
}

int main(){
	cin >> a;
	f(0);
}
