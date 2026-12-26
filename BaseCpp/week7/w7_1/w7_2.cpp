#include <iostream>
using namespace std;

int n;

void f(int num){
	if(num==0){
		cout << num << " ";
		return;
	}
	
	cout << num << " ";
	f(num-1);
	cout << num << " ";
}

int main(){
	cin >> n;
	f(n);
}
