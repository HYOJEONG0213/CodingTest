#include <bits/stdc++.h>
using namespace std;

string s;

int main(){
	cin >> s;
	for(int i = 0; i < s.size(); i++){
		for(int j = 0; j <= i; j++){
			cout << s[j];
		}
		cout << "\n";
	}
	
}
