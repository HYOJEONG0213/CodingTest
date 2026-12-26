#include <bits/stdc++.h>
using namespace std;

int sum(int num){
	if(num == 0){
		return num;
	}
	
	return num + sum(num-1);
}


int main(){
	int a;
	cin >> a;
	cout << sum(a);
}
