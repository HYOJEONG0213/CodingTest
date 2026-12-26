#include <iostream>
using namespace std;

void BBQ(int num){
	if(num==2){
		cout << "BBQ ";
		return;
	}
	
	cout << "BBQ ";
	BBQ(num+1);
}

int main(){
	BBQ(0);
}
