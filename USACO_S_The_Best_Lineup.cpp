#include <bits/stdc++.h>
#include <cstdio>
using namespace std;
int main() {
    freopen("BL.in", "r", stdin);
    freopen("BL.out", "w", stdout);
   	int T; cin >> T;

	while(T--){
		int N; cin >> N;
		vector<int> a(N);
		for(int i = 0; i < N; i++) cin >> a[i];
		
		// build array b without the operation
		// the second element in the pair is the index taken from a
		vector<pair<int, int>> b;
		int suff_max = -1;
		for(int i = N - 1; i >= 0; i--){
			suff_max = max(suff_max, a[i]);
			if(suff_max == a[i]) b.push_back({a[i], i});
		}
            
        //debug
        cout <<"Read In :\n"; for (int j = 0; j < N; ++j){ cout << a[j]<<" ";} cout<<"\n";
        cout <<"B       :\n"; cout <<"data : ";for (int j = 0; j < b.size(); ++j){ cout << b[j].first<<" ";} cout<<"\n";
                              cout <<"Index: ";for (int j = 0; j < b.size(); ++j){ cout << b[j].second<<" ";} cout<<"\n";
                             
 	
        reverse(b.begin(), b.end());
        b.insert(b.begin(), {N + 1, -1}); // append arbitrary large number to start of b
		b.push_back({-1, N}); // append arbitrary small number to end of b
        cout <<"B-Sorted:\n"; cout <<"data : ";for (int j = 0; j < b.size(); ++j){ cout << b[j].first<<" ";} cout<<"\n";
                              cout <<"Index: ";for (int j = 0; j < b.size(); ++j){ cout << b[j].second<<" ";} cout<<"\n";
        //2nd part

		for(int i = 1; i < (int) b.size() - 1; i++){
			vector<pair<int, int>> add;
			suff_max = b[i+1].first;
			for(int j = b[i+1].second - 1; j > b[i-1].second; j--){
				if(b[i].second == j) continue;
				suff_max = max(suff_max, a[j]);
				if(suff_max == a[j]) add.push_back({a[j], j});
			}
			reverse(add.begin(), add.end());
			if(!add.empty()){
				b.insert(b.begin() + i + 1, add.begin(), add.end());
				break;
			}
		}

        for(int i = 1; i < (int) b.size() - 1; i++){
			cout << b[i].first << " \n"[i + 2 == (int) b.size()];
		}

                              
        //for (int j = 0; j < result.size(); ++j){
        //        cout<<result[j]<<" "; 
        //    }
        //cout <<"\n";
   }
}