#include <iostream>
#include <cstring>
using namespace std;

char a[3], ret[4][3];

int main(){
	cin >> a[0] >> a[1];
	for(int i = 0; i < 2; i++){
		for(int j = 0; j < 2; j++){
			ret[i*2+j][0] = a[i];
			ret[i*2+j][1] = a[j];
		}
	}
	
	for(int i = 0; i < 4; i++){
		cout << ret[i] << "\n";
	}
}
