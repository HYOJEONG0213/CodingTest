#include <iostream>
using namespace std;

int n;
char arr[3] = {"xo"}, Path[3];

void f(int level){
	if(level == 2){
		cout << Path << "\n";
		return;
	}
	
	for(int i = 0; i < 2; i++){
		Path[level] = arr[i];
		f(level+1);
		Path[level] = ' ';
	}
}

int main(){
	cin >> n;
	f(0);
}
