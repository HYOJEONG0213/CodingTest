#include <bits/stdc++.h>
using namespace std;

string s;

string f(int num){
	if(num < 0){	
		return "";
	}
	
	return s[num] + f(num-1);
}


int main(){
	cin >> s;
	cout << f(s.size()-1);
}
