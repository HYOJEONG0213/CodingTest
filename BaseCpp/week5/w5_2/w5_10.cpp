#include <iostream>
using namespace std;

char arr[7] = {'A', 'B', 'C', 'Z', 'E', 'T', 'Q'};
char black[5];

int main(){
	for(int i = 0; i < 5; i++) {
		cin >> black[i];
		
		bool flag = false;
		cout << black[i] << ":" ;
		for(int j = 0; j < 7; j++){
			if(arr[j]==black[i]){
				flag = true;
				break;
			}
		}
		
		if(flag){
			cout << "마을사람\n";
		}
		else{
			cout << "외부사람\n";
		}
	}
	
}
