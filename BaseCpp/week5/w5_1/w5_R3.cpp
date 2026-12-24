#include <iostream>
using namespace std;

int arr[2][3];

void getMax(int &dy, int &dx){
	int mx = arr[0][0];
	dy = 0, dx = 0;
	for(int i = 0; i < 2; i++){
		for(int  j = 0; j < 3; j++){
			if(arr[i][j] > mx){
				dy = i;
				dx = j;
				mx = arr[i][j];
			}
		}
	}
}

void getMin(int &dy, int &dx){
	int mn = arr[0][0];
	dy = 0, dx = 0;
	for(int i = 0; i < 2; i++){
		for(int  j = 0; j < 3; j++){
			if(arr[i][j] < mn){
				dy = i;
				dx = j;
				mn = arr[i][j];
			}
		}
	}
}


int main(){
	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
	for(int i = 0 ;  i < 2; i ++){
		for(int j = 0 ; j < 3; j++){
			cin >> arr[i][j];
		}
	}	
	
	int dy1, dx1, dy2, dx2;
	
	getMax(dy1, dx1);
	getMin(dy2, dx2);
	cout << dy1 << " " << dx1 << "\n" << dy2 << " " << dx2 ;
}
