#include <bits/stdc++.h>
using namespace std;

void f(int num){
	if(num == 0){
		cout << num << " ";
		return;
	}
	
	cout << num << " ";
	f(num-1);
	cout << num << " ";
}


int main(){
	int a;
	cin >> a;
	f(a);
}
