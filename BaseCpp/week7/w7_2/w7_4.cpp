#include <bits/stdc++.h>
using namespace std;

int a;

void f(int level){
	cout << level;
	if(level==a){
		return;
	}
	
	for(int i = 0; i < 2; i++){
		f(level+1);
	}
}

int main(){
	cin >> a;
	f(0);
}
