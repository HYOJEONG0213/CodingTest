#include <bits/stdc++.h>
using namespace std;

const int MAXNUMBER = 987654321;
int T;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    cin >> T;
    while(T--){
        string W;
        int K;
		vector <int> v[40];

		
        cin >> W >> K;
        for(int i = 0; i < W.size(); i++){
        	v[W[i]-'a'].push_back(i);
		}
        
        int ret1 = MAXNUMBER, ret2 = -MAXNUMBER;
        
        for(int i = 0; i < 40; i++){
        	if(v[i].size() < K) continue;
        	
        	for(int j = 0; j+K-1 < v[i].size(); j++){
        		ret1 = min(ret1, v[i][j+K-1]-v[i][j] + 1);
        		ret2 = max(ret2, v[i][j+K-1]-v[i][j] + 1);
			}
		}

        if(ret1==MAXNUMBER) cout << -1 << "\n";
        else cout << ret1 << " " << ret2 << "\n";
    }
}