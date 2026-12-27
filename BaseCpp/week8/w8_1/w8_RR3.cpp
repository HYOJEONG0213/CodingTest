#include <iostream>
using namespace std;

int Path[5];
int n;

void f(int level){
	if(level==3){
		int sum = 0;
		for(int i = 0; i < 3; i++){
			sum += Path[i];
		}
		if(sum != n) return;
		
		for(int i = 0; i < 3; i++){
			cout << Path[i] << " ";
		}
		cout << "\n";
		return;
	}
	
	Path[level] = 1;
	f(level+1);
	Path[level] = 2;
	f(level+1);
	
	Path[level] = ' ';
}

int main(){
	cin >> n;
	f(0);
}
