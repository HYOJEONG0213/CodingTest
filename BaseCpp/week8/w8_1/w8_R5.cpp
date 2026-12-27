#include <iostream>
using namespace std;

int MAP[3][6] = {3,5,4,2,2,3,1,3,3,3,4,2,5,4,4,2,3,5}, b;
char price[6]={"TPGKC"}, a;

int main(){
	cin >> a >> b;
	cout << price[MAP[a-'A'][b]-1];
}
