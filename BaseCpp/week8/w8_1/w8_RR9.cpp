#include <iostream>
using namespace std;

char Path[4];
int a, b;

void f(int level, int len){
	if(level==len){
		cout << Path << "\n";
		return;
	}
	
	Path[level] = 'A';
	f(level+1, len);
	Path[level] = 'B';
	f(level+1, len);
	Path[level] = ' ';
}

int main(){
	cin >> a >> b;
	f(0, a);
	f(0, b);
}
