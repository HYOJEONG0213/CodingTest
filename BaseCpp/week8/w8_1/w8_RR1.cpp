#include <iostream>
using namespace std;

char Path[5];
int n;

void f(int level){
	if(level==n){
		cout << Path << "\n";
		return;
	}
	
	Path[level] = '0';
	f(level+1);
	Path[level] = '1';
	f(level+1);
	
	Path[level] = ' ';
}

int main(){
	cin >> n;
	f(0);
}
