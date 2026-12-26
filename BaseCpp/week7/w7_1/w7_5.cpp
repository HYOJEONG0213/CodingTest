#include <iostream>
using namespace std;

int a, b;

void f(int s, int e){
	if(s==e){
		cout << s << " ";
		return;
	}
	
	cout << s << " ";
	f(s+1, e);
	cout << s << " ";
}

int main(){
	cin >> a >> b;
	f(a, b);
}
