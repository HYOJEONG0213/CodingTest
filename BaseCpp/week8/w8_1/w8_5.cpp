#include <iostream>
#include <cstring>
using namespace std;

int Path[5];
int n;

void f(int level){
	if(level==4){
		for(int i = 0; i < 4; i++)
			cout << Path[i];
		cout << "\n";
		return;
	}
	
	for(int i = 1; i <= n; i++){
		Path[level] = i;
		f(level+1);
		Path[level] = '\0';
	}
}

int main(){
	cin >> n;
	f(0);
}
