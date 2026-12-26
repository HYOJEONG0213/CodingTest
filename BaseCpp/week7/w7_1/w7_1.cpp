#include <iostream>
using namespace std;

void bbq(int num){
	if(num == 4) return;
	
	cout << "bbq\n";
	bbq(++num);
}

int main(){
	bbq(0);
}
