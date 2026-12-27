#include <iostream>
using namespace std;

char Path[5], n;

void f(int level){
	if(level==3){
		if(Path[2] != n) return;
		cout << Path << "\n";
		return;
	}
	
	Path[level] = 'A';
	f(level+1);
	Path[level] = 'B';
	f(level+1);
	
	Path[level] = ' ';
}

int main(){
	cin >> n;
	f(0);
}
