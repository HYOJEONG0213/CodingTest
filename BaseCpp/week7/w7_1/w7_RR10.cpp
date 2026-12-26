#include <bits/stdc++.h>
using namespace std;

int f(int here){
	if(here==0){
		return 0;
	}
	
	return f(here-1) + here;
}

int main(){
	for(int i = 0; i < 3; i++){
		int a;
		cin >> a;
		cout << f(a) << " ";
	}
	
}
