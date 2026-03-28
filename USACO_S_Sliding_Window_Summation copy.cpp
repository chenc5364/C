#include <bits/stdc++.h>
#include <cstdio>
using namespace std;

using ll = long long;

int main() {
	freopen("SWS.in", "r", stdin);
    freopen("SWS.out", "w", stdout);


    int T;
    cin >> T;
    while (T--) {
        int N, K;
        cin >> N >> K;
        string r;
        cin >> r; // length = N-K+1

        int M = N - K + 1;

        // constv[t] = known constant part of p_t (so p_t = var[t%K] xor constv[t])
        vector<int> constv(N + 1, 0);
        // For t < K, constv[t] = 0 by definition.
        for (int t = K; t <= N; t++) {
            // p_t = p_{t-K} xor r_{t-K+1}
            // const part follows same recurrence
            int ri = r[t - K] - '0'; // r index (t-K+1) in 1-based -> (t-K) in 0-based
            constv[t] = constv[t - K] ^ ri;
        }

        // For each edge type s (between residues s and s+1 mod K),
        // collect how many positions i have (i-1)%K == s, and among them how many d_i==1
        vector<ll> m_edge(K, 0), ones_d(K, 0);

        for (int i = 1; i <= N; i++) {
            int s = (i - 1) % K;                 // edge type
            int d = constv[i - 1] ^ constv[i];   // known toggle for this position
            m_edge[s]++;
            if (d) ones_d[s]++;
        }

        // For each s:
        // if x_s = 0 => b_i = d_i => ones = ones_d[s]
        // if x_s = 1 => b_i = 1-d_i => ones = m_edge[s] - ones_d[s]
        auto f0 = [&](int s) -> ll { return ones_d[s]; };
        auto f1 = [&](int s) -> ll { return m_edge[s] - ones_d[s]; };

        const ll INF = (ll)4e18;

        // DP for minimum with xor constraint over x_s: xor must end as 0
        ll dpmin[2] = {0, INF};
        for (int s = 0; s < K; s++) {
            ll ndp[2] = {INF, INF};
            // choose x_s = 0
            ndp[0] = min(ndp[0], dpmin[0] + f0(s));
            ndp[1] = min(ndp[1], dpmin[1] + f0(s));
            // choose x_s = 1 (flips parity)
            ndp[1] = min(ndp[1], dpmin[0] + f1(s));
            ndp[0] = min(ndp[0], dpmin[1] + f1(s));
            dpmin[0] = ndp[0];
            dpmin[1] = ndp[1];
        }
        ll ansMin = dpmin[0];

        // DP for maximum
        ll dpmax[2] = {0, -INF};
        for (int s = 0; s < K; s++) {
            ll ndp[2] = {-INF, -INF};
            // x_s = 0
            ndp[0] = max(ndp[0], dpmax[0] + f0(s));
            ndp[1] = max(ndp[1], dpmax[1] + f0(s));
            // x_s = 1
            ndp[1] = max(ndp[1], dpmax[0] + f1(s));
            ndp[0] = max(ndp[0], dpmax[1] + f1(s));
            dpmax[0] = ndp[0];
            dpmax[1] = ndp[1];
        }
        ll ansMax = dpmax[0];

        cout << ansMin << " " << ansMax << "\n";
    }
    return 0;
}