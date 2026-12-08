#include <bits/stdc++.h>
using namespace std;

int N, M, L, K, ret;
struct Star{
	int x, y;
	
	bool operator <(const Star & other) const{
		if(x==other.x) return y < other.y;
		return x < other.x;
	}
};

vector <Star> star;

int main(){
	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
	cin >> N >> M >> L >> K;
	for(int i = 0 ; i < K; i++){
		int x, y;
		cin >> x >> y;
		star.push_back({x, y});
	}
	sort(star.begin(), star.end());
	
	for(int i = 0 ; i < K; i++){
		int sx = star[i].x;
		for(int j = 0 ; j < K; j++){
			int sy = star[j].y;
			int cnt = 0;
			
			for(int k = 0; k < K; k++){
				if(star[k].x > sx + L) break;
				if(star[k].x >= sx && star[k].x <= sx+L && star[k].y >= sy && star[k].y <= sy+L) cnt++;
			}
			
			ret = max(ret, cnt);
		}
	}
	
	cout << K - ret;
	
}