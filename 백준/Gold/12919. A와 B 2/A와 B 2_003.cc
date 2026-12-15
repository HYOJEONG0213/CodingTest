#include <bits/stdc++.h>
using namespace std;

string S, T, RT;
int cntTA, cntTB;


bool f(string s, int cntA, int cntB){
	if(s.size() > T.size()) return false;
	if(s == T) return true;                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                             
	
	
	if(T.find(s) == string::npos && RT.find(s) == string::npos) return false;
	
	if(cntA < cntTA && f(s+'A', cntA+1, cntB)) return true;
	
	string temp = s+'B';
	reverse(temp.begin(), temp.end());
	if(cntB < cntTB && f(temp, cntA, cntB+1)) return true;
		
	return false;
}



int main(){
	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
	cin >> S >> T;
	
	int cntA = 0, cntB = 0;
	for(auto c : S){
		if(c=='A') cntA++;
		else cntB++;
	}
	for(auto c : T){
		if(c=='A') cntTA++;
		else cntTB++;
	}
	RT = T;
	reverse(RT.begin(), RT.end());
	
	cout << f(S, cntA, cntB);
}