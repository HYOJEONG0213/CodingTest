#include <bits/stdc++.h>
using namespace std;

int N, ret;
string words[104];
map <char,int> mp1;

bool check(string a) {
	if(abs((int)words[0].size() - (int)a.size()) >= 2) return false;
	
	
    map <char, int> mp2;
	for(auto c : a) mp2[c]++;
	
	int diff = 0;
	int needAdd = 0, needSub = 0;
	
	
	for(char i = 'A'; i <= 'Z'; i++){
		if(mp1[i] > mp2[i]){
			needAdd+= mp1[i] - mp2[i];
		}
		else if(mp1[i] < mp2[i]){
			needSub+= mp2[i] - mp1[i];
		}
	}
	
	return needAdd <= 1 && needSub <= 1;
}




int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    cin >> N;
    cin >> words[0];
    for(auto c : words[0]) mp1[c]++;
    for (int i = 1; i < N; i++) {
    	
    	cin >> words[i];
    	ret += check(words[i]);
	}
	
    cout << ret;
}