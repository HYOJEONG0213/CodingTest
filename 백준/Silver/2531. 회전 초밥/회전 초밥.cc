#include <bits/stdc++.h>
using namespace std;

int N, d, k, c, dish[60004], cnt[3004], ret;

int main(){
	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
	
	cin >> N >> d >> k >> c;
	for(int i = 1; i <= N; i++){
		cin >> dish[i];
	}
	for(int i = N+1; i <= N*2; i++){
		dish[i] = dish[i-N];
	}
	
	int num = 0;
	for(int i = 1; i < k; i++){
		if(cnt[dish[i]]==0) num++;
		cnt[dish[i]]++;
	}
		
	
	for(int i = 1; i <= N; i++){
		if(cnt[dish[i+k-1]]==0) num++;
		cnt[dish[i+k-1]]++;
		
		if(cnt[dish[i-1]]==1) num--;
		cnt[dish[i-1]]--;
		
//		cout << num << "* ";
//		for(int i = 1; i <= d; i++){
//			cout << cnt[i] << " " ;
//		}
//		cout << "\n";
		
		ret = max(ret, (cnt[c] ? num : num+1));
	}
	
	cout << ret;
}