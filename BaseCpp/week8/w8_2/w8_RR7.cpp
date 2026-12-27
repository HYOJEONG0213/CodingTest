// 다시풀면 좋을듯! 

#include <iostream>
#include <cstring>
using namespace std;

int s[3] = {2,3,5}, Path[7];
int cnt = 0, n;

void f(int idx, int sum){
	if(sum > n){
		return;
	}
	if(idx==3){
		cnt++;
		return;
	}
	
	Path[idx] = s[idx];
	f(idx+1, sum + s[idx]);
	Path[idx] = 0;
	
	// 안고르기 
	f(idx+1, sum); 
}

int main(){
	cin >> n;
	f(0, 0);
	cout << cnt;
}
