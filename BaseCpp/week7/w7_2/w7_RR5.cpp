#include <iostream>
using namespace std;

int n;

int f(int level){
	if(level==0){
		return 1;
	} 
	
	int ret = 0;
	ret += f(level-1);
	ret += f(level-1);
	return ret;
}

int main(){
	cin >> n;
	cout << f(n);
}
