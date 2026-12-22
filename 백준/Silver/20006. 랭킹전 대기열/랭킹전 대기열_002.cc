#include <bits/stdc++.h>
using namespace std;

int p, m, cnt;
string s;

struct Player{
	int level;
	string nick;
	
	bool operator <(const Player & other) const{
		return nick < other.nick;
	}
}player[304];

vector <Player> v[304];

bool check(Player & here){
	for(int i = 0; i < cnt; i++){
		if(v[i].size() < m && abs(v[i][0].level - here.level) <= 10){
			v[i].push_back(here);
			return true;
		}
	}
	return false;
}



int main(){
	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
	cin >> p >> m;
	for(int i = 0 ; i < p; i++){
		cin >> player[i].level >> player[i].nick;
		
		if(!check(player[i])){
			v[cnt].push_back(player[i]);	
			cnt++;
		}
	}

	for(int i = 0 ; i < cnt; i++){
		sort(v[i].begin(), v[i].end());
		if(v[i].size() < m){
			cout << "Waiting!\n";
		}
		else{
			cout << "Started!\n";
		}
		
		for(auto & j : v[i]){
			cout << j.level << " " << j.nick << "\n"; 
		}
	}	
}