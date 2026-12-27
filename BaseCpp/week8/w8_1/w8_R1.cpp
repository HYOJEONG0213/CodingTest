#include <iostream>
#include <cstring>
using namespace std;

char arr[2][2][4] = {"ATB", "CCB", "AAA", "BBC"}, s;

int main(){
	cin >> s;
	for(int i = 0; i < 2; i++){
		for(int j = 0; j < 2; j++){
			for(int k = 0; k < 4; k++){
				if(arr[i][j][k] == s){
					cout << "발견";
					return 0;
				}
			}
		}
	}
	
	cout << "미발견";
}
