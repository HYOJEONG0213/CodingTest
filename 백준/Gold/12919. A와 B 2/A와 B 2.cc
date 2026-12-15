#include <bits/stdc++.h>
using namespace std;

string S, T, RT;
map <char, int> mpT;


bool f(string s, map <char, int> mp){
	if(s.size() > T.size()) return false;
	if(s == T) return true;                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                             
	
	
	if(T.find(s) == string::npos && RT.find(s) == string::npos) return false;
	
	bool ret = false;
	if(mp['A'] < mpT['A']){
		mp['A']++;
		ret = max(ret, f(s+'A', mp));
		mp['A']--;
	}
	if(ret == 1) return ret;
	
	if(mp['B'] < mpT['B']){
		mp['B']++;
		string temp = s+'B';
		reverse(temp.begin(), temp.end());
		ret = max(ret, f(temp, mp));
		mp['B']--;
	}
	
	return ret;
}



int main(){
	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
	cin >> S >> T;
	map <char, int> mpS;
	for(auto c : S){
		mpS[c]++;
	}
	for(auto c : T){
		mpT[c]++;
	}
	RT = T;
	reverse(RT.begin(), RT.end());
	
	cout << f(S, mpS);
}