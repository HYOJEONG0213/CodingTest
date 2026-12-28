#include <bits/stdc++.h>
using namespace std;

int S, P, A, C, G, T, ret;
map <char, int> mp;
string s;

bool check(){ 
	if(mp['A'] < A || mp['C'] < C || mp['G'] < G || mp['T'] < T) return false;
	return true;
}

int main(){
	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
	cin >> S >> P;
	cin >> s;
	cin >> A >> C >> G >> T;
	
	for(int i = 0; i < P; i++){
		mp[s[i]]++;
	}
	if(check()) ret++;
	
	// i : 끝 기준 
	for(int i = P; i < S; i++){
		mp[s[i-P]]--;
		mp[s[i]]++;
		if(check()) ret++;
	}
	
	cout << ret;
}