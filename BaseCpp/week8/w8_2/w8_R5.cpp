#include <iostream>
using namespace std;

int arr[8];

int main(){
	for(int i = 0 ; i <8; i++){
		cin >> arr[i];
	}
	
	int pivot = arr[0];
	int l=1, r=7;
	
	// 엇갈리지 않을때까지 
	while(l <= r){
		// pivot보다 큰거 나올때까지 
		while(pivot > arr[l] && l < 8){
			l++;
		}
		// pivot보다 작은거 나올때까지  
		while(pivot < arr[r] && r >= 0){
			r--;
		}
		
		if (l < r) 	
			swap(arr[l], arr[r]);
	}
	
	swap(arr[0], arr[r]);
	
	for(int i = 0; i < 8; i++) cout << arr[i] << " ";
}
