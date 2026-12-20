#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string a;

int main(){
	cin >> a ;
	
	for(int i = 0; i < a.size(); i++){
		if(i%2==1){
			// 짝수는 소문자  
			if(!islower(a[i])){
				cout << "일반문장";
				return 0;
			}
		}
		else{
			// 홀수는 대문자 
			if(!isupper(a[i])){
				cout << "일반 문장";
				return 0;
			}
		}
	}
	
	cout << "개구리 문장";
}
