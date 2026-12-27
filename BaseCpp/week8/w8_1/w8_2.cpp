#include <iostream>
#include <cstring>
using namespace std;

char arr[3][11], cnt;


int main(){
	for(int i = 0; i < 3; i++) cin >> arr[i];
	for(int i = 0; i < 3; i++){
		for(int j = i+1; j < 3; j++){
			if(strcmp(arr[i], arr[j])){
				cnt++;
			}
		}
	}	
	
	switch(cnt){
		case 0:
			cout << "WOW";
			break;
		case 1 :
			cout << "GOOD";
			break;
		case 2 : 
			cout << "BAD";
			break;
	}
}
