#include <iostream>
using namespace std;

int branch, Level;

int f(int here){
	if(here == Level){
		return 1;
	}
	
	int cnt = 1;
	for(int i = 0; i < branch; i++){
		cnt += f(here+1);
	}
	
	return cnt;
}

int main(){
	cin >> branch >> Level;
	cout << f(0);
}
