#include <iostream>
using namespace std;

string s;

int main(){
	cin >> s;
	for(int i = 0; i <= s.size(); i++){
		string ss;
		for(int j = s.size()-i; j < s.size(); j++){
			cout << s[j];
		}
		cout << "\n";
	}
}
