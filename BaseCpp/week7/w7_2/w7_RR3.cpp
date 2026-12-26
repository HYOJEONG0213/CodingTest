#include <iostream>
#include <cstring>
using namespace std;

char a[10], b[10];

int main(){
	cin >> a >> b;
	strcat(a, b);
	cout << a << " "<< strlen(a);
}
