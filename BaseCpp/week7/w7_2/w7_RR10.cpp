#include <iostream>
#include <cstring>
using namespace std;

char c, arr[4]={"ABC"} , ret[4][3];
int cnt1;

int main(){
	cin >> c;
	for(int i = 0; i < 3; i++){
		if(c == arr[i]) continue;
		
		int cnt2 = 1;
		for(int j = 0; j < 3; j++){
			if(c == arr[j]) continue;
			
			ret[cnt1][0] = arr[i];
			ret[cnt1][1] = arr[j];
			cnt1++;
		}
	}
	
	for(int i = 0; i < 4; i++) cout << ret[i] << "\n";
}
