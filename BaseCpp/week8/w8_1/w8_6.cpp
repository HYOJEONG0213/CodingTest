#include <iostream>
using namespace std;

string s[4];

int main(){
	for(int i = 0; i < 4; i++){
		cin >> s[i];
	}
	
	int mx = s[0].size(), mxIdx = 0;
	int mn = s[0].size(), mnIdx = 0;
	for(int i = 1; i < 4; i++){
		if(mx < s[i].size()){
			mx = s[i].size();
			mxIdx = i;
		}
		if(mn > s[i].size()){
			mn = s[i].size();
			mnIdx = i;
		}
	}
	
	cout << mxIdx << " " << mnIdx;
}
