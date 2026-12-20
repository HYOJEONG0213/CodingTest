#include <iostream>
using namespace std;

char arr[5][11], ret, retIdx;

int main(){
	for(int i = 0; i < 5; i++){
		cin >> arr[i];
		for(int j = 0; j < 11; j++){
			if(arr[i][j]=='\0'){
				cout << j << "* \n";
				if(ret < j){
					retIdx = i;
					ret = j;
				}
				break;
			}
		}
	}
	
	cout << arr[retIdx];
	
}
