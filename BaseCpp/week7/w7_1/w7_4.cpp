#include <iostream>
using namespace std;

void abc(int num){
	if(num == 7){
		cout << num << " ";
		return;
	}
	
	abc(num+2);
	cout << num << " ";
	return;
}

int main(){
	abc(1);
}
