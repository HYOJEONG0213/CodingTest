#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef pair<int,int> pp;
int T, N, a;
bool visited[1000004];


int main(){
	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
	
	cin >> T;
	while(T--){
		vector <int> temp;
		vector <pp> arr;
		memset(visited, 0, sizeof(visited));
		ll ret = 0;
		
		cin >> N;
		for(int i = 0; i < N; i++){
			cin >> a;
			temp.push_back(a);
			arr.push_back({a, i});
		}
		
		sort(arr.begin(), arr.end(), greater<pp>());
		
		for(int i = 0; i < N; i++){
			// temp : 정렬안된 원본 벡터  
			if(visited[arr[i].second]) continue;
			visited[arr[i].second] = 1;
			int here, hereIdx;
			tie(here, hereIdx) = arr[i];
			//cout << here << " ";
			
			ll sum=0, cnt=0;
			for(int j = 0; j < hereIdx; j++){
				if(visited[j]) continue;
				
				cnt++;
				visited[j] = 1;
				sum += temp[j];
				//cout << temp[j] <<  "+ ";
			}
			
			ret += here*cnt - sum;
			//cout << "\n";
		}
		
		cout << ret << "\n";
	}
}