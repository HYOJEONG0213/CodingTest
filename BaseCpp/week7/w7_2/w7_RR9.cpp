#include <iostream>
#include <cstring>
using namespace std;

char s[7];

int f(int here){
	if(s[here]=='\0'){
		return here;
	}
	
	return f(here+1);
}

int main(){
	cin >> s;
	cout << strlen(s) << "\n";
	cout << f(0);
}
