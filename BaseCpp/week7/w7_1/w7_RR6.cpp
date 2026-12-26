#include <bits/stdc++.h>
using namespace std;

int f(int num){
	if(num / 10 == 0){
		return num % 10;
	}
	
	return num%10 + f(num/10);
}


int main(){
	int a;
	cin >> a;
	cout << f(a);
}
