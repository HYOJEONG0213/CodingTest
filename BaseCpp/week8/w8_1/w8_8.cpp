#include <iostream>
using namespace std;

int arr[3][2][2] = {{2,4,1,5}, {2,3,3,6}, {7,3,1,5}}, a;


int main(){
	cin >> a;
	int mx=arr[a][0][0], mn=arr[a][0][0];
	
	for(int i = 0; i < 2; i++){
		for(int j = 0; j < 2; j++){
			if(mx < arr[a][i][j]){
				mx = arr[a][i][j];
			}
			if(mn > arr[a][i][j]){
				mn = arr[a][i][j];
			}
		}
	}
	
	cout << mx << " " << mn;
}
