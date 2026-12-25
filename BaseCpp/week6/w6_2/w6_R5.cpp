#include <iostream>
using namespace std;

char a, b;
string s = "ATKPTCABC";
int ret1, ret2;

int main(){
	cin >> a >> b;
	
	for(int i = 0; i < s.size(); i++){
		if(s[i]==a){
			ret1 = i;
			break;
		}
	}
		for(int i = s.size()-1; i >= 0; i--){
		if(s[i]==b){
			ret2 = i;
			break;
		}
	}
	
	cout << abs(ret2-ret1);
	
}
