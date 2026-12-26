#include <iostream>
#include <cstring>
using namespace std;

char arr[3][4];

int main(){
	for(int i = 0; i < 3; i++) cin >> arr[i];
	for(int i = 0; i < 3; i++){
		for(int j = 0; j < 3; j++){
			if(i==j) continue;
			if(!strcmp(arr[i], arr[j])){
				cout << "YES";
				return 0;
			}
		}
	}
	
	cout << "NO";
}
