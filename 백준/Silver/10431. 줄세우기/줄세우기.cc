#include <bits/stdc++.h>
using namespace std;

int P, T;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    cin >> P;
    while(P--){
        cin >> T;
        cout << T << " ";
        int ret = 0;
        int arr[24] = {};
        int mx = 0;

		cin >> arr[0];
		mx = arr[0];
        for(int i = 1 ; i < 20; i++){ 
            cin >> arr[i];
            
            ret += i - (lower_bound(arr, arr + i, arr[i]) - arr);
            sort(arr, arr+i+1);
        }

        cout << ret << "\n";
    }
}