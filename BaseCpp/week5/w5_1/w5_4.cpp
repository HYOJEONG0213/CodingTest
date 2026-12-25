#include <iostream>
using namespace std;

int A[4], B[4], ret[4];


int main(){
	for(int i = 0; i < 4; i++) cin >> A[i];
	for(int i = 0; i < 4; i++) cin >> B[i];
	
	for(int i = 0; i < 4; i++){
		ret[i] = A[i] + B[3-i];
	}
	
	for(int i = 0 ; i < 4; i++) cout << ret[i] << " ";
}
