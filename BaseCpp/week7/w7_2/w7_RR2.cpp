#include <iostream>
#include <cstring>
using namespace std;

char a[4], b[4];

int main(){
	cin >> a;
	strcpy(b, a);
	b[0] = 'B';
	cout << b;
}
