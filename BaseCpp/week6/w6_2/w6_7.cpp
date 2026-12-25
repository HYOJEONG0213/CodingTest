#include <bits/stdc++.h>
using namespace std;

int train[8] = {3,7,6,4,2,9,1,7}, team[3];

bool f(int startIdx){
	for(int i = 0; i < startIdx+2; i++){
		if(train[startIdx+i]!=team[i]) return 0;
	}
	
	return 1;
}

int main(){
	for(int i = 0; i < 3; i++) cin >> team[i];
	
	for(int i = 0; i+3 < 8; i++){
		if(f(i)){
			cout << i <<"~" << i+2;
			return 0;
		}
	}
}
