#include <bits/stdc++.h>
#include <cstdio>
using namespace std;

int main() {
	//freopen("SWS.in", "r", stdin);
    //freopen("SWS.out", "w", stdout);

    int T;
    cin >> T;
    while (T--) {
        int N, K;
        string r;
        cin >> N >> K;
        cin >> r; 

        //prefix XOR
        vector<int> prefix_xor(N + 1, 0);
        for (int t = K; t <= N; t++) {
            int ri = r[t - K] - '0'; 
            prefix_xor[t] = prefix_xor[t - K] ^ ri;
        }
        // count 1
        vector<long long> bit_count(K, 0), one_cout(K, 0);
        for (int i = 1; i <= N; i++) {
            int s = (i - 1) % K;                 
            int d = prefix_xor[i - 1] ^ prefix_xor[i];
            bit_count[s]++;
            if (d) one_cout[s]++;
        }

        // #1s in no flip case;  #1s in Flip case
        auto no_flip = [&](int s) -> long long { return one_cout[s]; };
        auto flip    = [&](int s) -> long long { return bit_count[s] - one_cout[s]; };
        //Min
        long long even_min = 0;
        long long odd_min = 1e18;
        for (int s = 0; s < K; s++) {
            long long even = 1e18;
            long long odd  = 1e18;
            // no flip
            even = min(even, even_min + no_flip(s));
            odd =  min(odd,  odd_min  + no_flip(s));
            // flip
            odd =  min(odd,   even_min + flip(s));
            even = min(even,  odd_min  + flip(s));
            even_min = even;
            odd_min  = odd;
        }
        long long result_min = even_min;

        // Max
        long long even_max = 0;
        long long odd_max = -1e18;
        for (int s = 0; s < K; s++) {
            long long even = -1e18;
            long long odd  = -1e18;
            // no flip
            even = max(even, even_max + no_flip(s));
            odd =  max(odd,  odd_max  + no_flip(s));
            // flip
            odd =  max(odd,  even_max + flip(s));
            even = max(even, odd_max  + flip(s));
            even_max = even;
            odd_max = odd;
        }
        long long result_max = even_max;

        cout << result_min << " " << result_max << "\n";
    }
    //return 0;
}