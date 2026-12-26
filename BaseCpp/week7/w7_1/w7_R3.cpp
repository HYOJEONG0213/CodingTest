#include <iostream>
using namespace std;

string s;

int main(){
	cin >> s;
	string a, b;
	for(int i = 0 ; i < s.size()/2; i++){
		a += s[i];
	}
	for(int i = s.size()/2 ; i < s.size(); i++){
		b += s[i];
	}
	
	if(a==b){
		cout << "동일한 문장";
	}
	else{
		cout << "다른 문장";
	}
}
