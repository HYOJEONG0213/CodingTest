#include <iostream>
#include <cstring>
using namespace std;

char a[10], b[10];

int main(){
	cin >> a >> b;
	if(strcmp(a, b) > 0){
		swap(a, b);
	}
	
	cout << a << " " << b;
}
