#include <iostream>
using namespace std;

int cnt;
bool up[5], down[5];

int main(){
	for(int i = 0; i < 5; i++){
		cin >> up[i];
	}
	
	for(int i = 0; i < 5; i++){
		cin >> down[i];
	}
	
	for(int i = 0; i < 5; i++){
		if(up[i]&down[i]) cnt++;
	}
	
	cout << cnt;
}
