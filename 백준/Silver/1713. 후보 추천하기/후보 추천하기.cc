#include <bits/stdc++.h>
using namespace std;

int N, M;

struct Person{
	int candi, cnt, idx;
	
	bool operator<(const Person & other) const{
		if(cnt == other.cnt) return idx < other.idx;
		return cnt < other.cnt;
	}
} p[24];

bool sortCandi(const Person & A, const Person & B){
	return A.candi < B.candi;
}
 
int main(){
	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
	cin >> N >> M;
	for(int i = 0; i < M; i++){
//		for(int j = 0; j < N; j++){
//			cout << p[j].candi << " ";
//		}
//		cout << "\n";
		
		bool flag = false;
		Person person;	
		cin >> person.candi;
		person.cnt = 1;
		person.idx = i;
		
		// 같은 후보자가 있는지 확인  
		for(int j = 0; j < N; j++){
			if(p[j].candi == person.candi){
				p[j].cnt++;
				flag = true;
				break;
			}
		}
		
		if(flag) continue;
		
		// 적으면서 오래된거 삭제해야 함  
		auto idx = min_element(p, p+N) - p;
		p[idx] = person;
	}
	
	sort(p, p+N, sortCandi);
	
	for(int i = 0; i < N; i++){
		if(p[i].candi == 0) continue;
		cout << p[i].candi << " ";
	}
}