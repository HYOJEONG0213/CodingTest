#include <bits/stdc++.h>
using namespace std;

int a, b;

void f(int level){
	if(level==a){
		return;
	}
	
	for(int i = 0; i < b; i++){
		f(level+1);
	}
}

int main(){
	cin >> a >> b;
	f(0);
}
