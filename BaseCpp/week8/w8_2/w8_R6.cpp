#include <iostream>
using namespace std;

char arr1[4][4], arr2[4][5] = {"ABCD", "BBAB", "CBAC", "BAAA"};
int cnt[30];

int main(){
	for(int i = 0; i < 4; i++){
		for(int j = 0; j < 4; j++){
			cin >> arr1[i][j];
			
			if(arr1[i][j]==arr2[i][j]){
				cnt[arr1[i][j]-'A']++;
			}
		}
	}
	
	int mx = cnt[0], mxIdx = 0;
	for(int i = 0; i < 30; i++){
		if(mx < cnt[i]){
			mx = cnt[i];
			mxIdx = i;
		}
	}
	
	cout << (char) (mxIdx+'A');
	
}
