#include <iostream>
using namespace std;

string a, b;

int main(){
	cin >> a >> b;
	for(int i = 0; i < a.size(); i++){
		if(a[i] != b[a.size()-1-i]){
			cout << "거울 문장 아님";
			return 0; 
		}
	}
	
	cout << "거울문장";
}
