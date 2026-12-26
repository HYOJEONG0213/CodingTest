#include <bits/stdc++.h>
using namespace std;

int arr1[4], arr2[4], arr3[8];

int main(){
	for(int i = 0; i < 4; i++) cin >> arr1[i];
	for(int i = 0; i < 4; i++) cin >> arr2[i];
	
	int l = 0, r = 0;
	for(int i = 0; i < 8; i++){
		if(l >= 4){
			arr3[i] = arr1[r];
			r++;
			continue;
		}
		else if(r >= 4){
			arr3[i] = arr1[l];
			l++;
			continue;
		}
		
		if(arr1[l] < arr2[r]){
			arr3[i] = arr1[l];
			l++;
		}
		else{
			arr3[i] = arr2[r];
			r++;
		}
	}
	
	for(int i = 0 ; i <8; i++) cout << arr3[i] << " ";
}
