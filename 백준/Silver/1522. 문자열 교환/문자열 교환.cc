#include <bits/stdc++.h>
using namespace std;

const int MAX = 987654321;
string s;
int psumA[2004], psumB[2004], cnt, mxCount=MAX, ret;



int main(){
	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
	cin >> s;
	
	s += s; 
	for(int i = 0 ; i <= s.size(); i++){
		if(s[i]=='a'){
			psumA[i+1] = psumA[i]+1;
			psumB[i+1] = psumB[i];
			cnt++;
		}
		else{
			psumA[i+1] = psumA[i];
			psumB[i+1] = psumB[i]+1;
		}
	}
	
	cnt/=2;
	
	for(int i = 0; i+cnt < s.size(); i++){
		int cntA = psumA[i+cnt]-psumA[i];
		int cntB = psumB[i+cnt]-psumB[i];
		if(cntB < mxCount){
			mxCount = cntB;
			ret = cntB;
		}
	}
	
	cout << ret;
}