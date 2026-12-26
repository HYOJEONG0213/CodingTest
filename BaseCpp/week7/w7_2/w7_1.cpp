#include <bits/stdc++.h>
using namespace std;

void f(int num){
	if(num==0){
		return;
	}
	
	f(num-1);
	f(num-1);
	f(num-1);
}

int main(){
	f(2);
}
