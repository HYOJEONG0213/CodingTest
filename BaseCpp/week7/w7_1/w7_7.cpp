#include <iostream>
using namespace std;

void f(int here){
	if(here==0){
		return;
	}
	
	f(here/2);
	cout << here << " ";
}

int main(){
	int a;
	cin >> a;
	f(a);
}
