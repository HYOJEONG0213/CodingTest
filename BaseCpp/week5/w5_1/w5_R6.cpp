#include <bits/stdc++.h>
using namespace std;

char s[11];
char mx, mn;
int mxIdx, mnIdx;

int main(){
	cin >> s;
	int i = 1;
	mx = s[i];
	mn = s[i];
	
	while(s[i] != '\0'){
		if(mx < s[i]){
			mx = s[i];
			mxIdx = i;
		}
		else if(mn > s[i]){
			mn = s[i];
			mnIdx = i;
		}
		i++;	
	}
	
	cout << mxIdx << "\n" << mnIdx;
}
