#include <bits/stdc++.h>
using namespace std;

int f(int here){
	if(here==0){
		return 1;
	}
	
	return f(here-1) + 1;
}

int main(){
	int a;
	cin >> a;
	cout << f(a);
}
