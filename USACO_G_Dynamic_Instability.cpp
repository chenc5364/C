#include <bits/stdc++.h>
#include <cstdio>
using namespace std;

static const long long MOD = 1000000007LL;

long long modpow(long long a, long long e) {
    long long r = 1 % MOD;
    a %= MOD;
    while (e > 0) {
        if (e & 1) r = (r * a) % MOD;
        a = (a * a) % MOD;
        e >>= 1;
    }
    return r;
}
long long inv(long long x) {
    x %= MOD;
    if (x < 0) x += MOD;
    return modpow(x, MOD - 2);
}

int main() {
    //freopen("G_DI.in", "r", stdin);
    //freopen("G_DI.out", "w", stdout);

    int N, Q;
    cin >> N >> Q;

    vector<int> parent(N, -1);
    vector<vector<int>> ch(N);
    for (int i = 1; i < N; i++) {
        int p; cin >> p;
        --p;
        parent[i] = p;
        ch[p].push_back(i);
    }

    vector<int> depth(N, 0);
    {
        for (int v = 1; v < N; v++) {
            depth[v] = depth[parent[v]] + 1;
        }
    }

    vector<int> order;
    order.reserve(N);
    for (int v = 0; v < N; v++) order.push_back(v);
    reverse(order.begin(), order.end());

    vector<long long> up(N, 0);
    for (int v : order) {
        int deg = (int)ch[v].size();
        if (deg == 0) {
            up[v] = 1;
        } else {
            long long sumChildUp = 0;
            for (int c : ch[v]) {
                sumChildUp += up[c];
                if (sumChildUp >= MOD) sumChildUp -= MOD;
            }
            if (v == 0) {
                up[v] = 0;
            } else {
                long long dep = depth[v];
                long long termA = (1 + inv(dep)) % MOD;
                long long termB = (1 + (inv(deg) * (sumChildUp % MOD)) % MOD) % MOD;
                up[v] = (termA * termB) % MOD;
            }
        }
    }

    int LOG = 0;
    while ((1 << LOG) <= N) LOG++;
    vector<vector<int>> upjmp(LOG, vector<int>(N, -1));
    for (int i = 0; i < N; i++) upjmp[0][i] = parent[i];
    for (int j = 1; j < LOG; j++) {
        for (int i = 0; i < N; i++) {
            int mid = upjmp[j-1][i];
            upjmp[j][i] = (mid == -1 ? -1 : upjmp[j-1][mid]);
        }
    }
    auto jump = [&](int v, int k) {
        for (int j = 0; j < LOG; j++) {
            if (v == -1) break;
            if (k & (1 << j)) v = upjmp[j][v];
        }
        return v;
    };
    auto lca = [&](int a, int b) {
        if (depth[a] < depth[b]) swap(a, b);
        a = jump(a, depth[a] - depth[b]);
        if (a == b) return a;
        for (int j = LOG - 1; j >= 0; j--) {
            if (upjmp[j][a] != upjmp[j][b]) {
                a = upjmp[j][a];
                b = upjmp[j][b];
            }
        }
        return parent[a];
    };

    vector<long long> E(N, 0), Esum(N, 0), UpPrefix(N, 0);

    vector<int> st;
    st.push_back(0);

    E[0] = 0;
    Esum[0] = E[0];              // 0
    UpPrefix[0] = 0;             // root excluded naturally

    while (!st.empty()) {
        int p = st.back();
        st.pop_back();

        int degp = (int)ch[p].size();
        long long sumUpChildren = 0;
        for (int c : ch[p]) {
            sumUpChildren += up[c];
            sumUpChildren %= MOD;
        }

        for (int v : ch[p]) {
            long long downv = 0;
            long long term1 = degp % MOD;
            long long term2 = (sumUpChildren - up[v]) % MOD;
            if (term2 < 0) term2 += MOD;

            long long term3 = 0;
            long long depv = depth[v];
            long long inside = (E[p] - inv(depv) * Esum[p]) % MOD;
            if (inside < 0) inside += MOD;
            term3 = ((degp - 1LL) % MOD) * inside % MOD;

            downv = (term1 + term2 + term3) % MOD;

            E[v] = (E[p] + downv) % MOD;
            Esum[v] = (Esum[p] + E[v]) % MOD;

            UpPrefix[v] = UpPrefix[p];
            UpPrefix[v] = (UpPrefix[v] + up[v] * inv(depth[v] + 1LL)) % MOD;

            st.push_back(v);
        }
    }

    while (Q--) {
        int x, y;
        cin >> x >> y;
        --x; --y;

        int L = lca(x, y);
        long long ans;
        if (L == x) {
            ans = (E[y] - E[x]) % MOD;
            if (ans < 0) ans += MOD;
        } else {
            int px = parent[x];
            long long reach = up[x];
            if (px != -1) {
                long long diff = (UpPrefix[px] - UpPrefix[L]) % MOD;
                if (diff < 0) diff += MOD;
                reach = (reach + diff) % MOD;
            } else {
            }

            long long wtoy = (E[y] - inv(depth[L] + 1LL) * Esum[L]) % MOD;
            if (wtoy < 0) wtoy += MOD;

            ans = (reach + wtoy) % MOD;
        }
        cout << ans << "\n";
    }

    return 0;
}