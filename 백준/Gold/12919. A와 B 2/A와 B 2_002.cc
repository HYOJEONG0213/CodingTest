#include <bits/stdc++.h>
using namespace std;

string S, T, RT;
int cntTA, cntTB;


bool f(string s, int cntA, int cntB){
	if(s.size() > T.size()) return false;
	if(s == T) return true;                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                             
	
	
	if(T.find(s) == string::npos && RT.find(s) == string::npos) return false;
	
	bool ret = false;
	if(cntA < cntTA){
		ret = max(ret, f(s+'A', cntA+1, cntB));
	}
	if(ret == 1) return ret;
	
	if(cntB < cntTB){
		string temp = s+'B';
		reverse(temp.begin(), temp.end());
		ret = max(ret, f(temp, cntA, cntB+1));
	}
	
	return ret;
}



int main(){
	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
	cin >> S >> T;
	map <char, int> mpS;
	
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