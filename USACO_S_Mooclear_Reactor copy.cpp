#include <bits/stdc++.h>
#include <cstdio>
using namespace std;

struct Edge {
    int to;
    long long w;
};

int main() {

	freopen("MR.in", "r", stdin);
    freopen("MR.out", "w", stdout);

    int T;
    cin >> T;
    while (T--) {
        int N, M;
        cin >> N >> M;

        vector<long long> L(N + 1), R(N + 1);
        for (int i = 1; i <= N; i++) cin >> L[i];
        for (int i = 1; i <= N; i++) cin >> R[i];

        vector<vector<Edge>> g(N + 1);
        g.reserve(N + 1);

        for (int i = 0; i < M; i++) {
            int x, y;
            long long z;
            cin >> x >> y >> z;
            g[x].push_back({y, z});
            g[y].push_back({x, z});
        }

        vector<int> vis(N + 1, 0);
        vector<int> sgn(N + 1, 0);          // +1 or -1
        vector<long long> bias(N + 1, 0);   // b_i

        bool ok = true;
        long long answer = 0;

        for (int start = 1; start <= N && ok; start++) {
            if (vis[start]) continue;

            // BFS over this component
            queue<int> q;
            vector<int> comp;
            comp.reserve(64);

            vis[start] = 1;
            sgn[start] = +1;
            bias[start] = 0;
            q.push(start);

            bool hasFixedT = false;
            long long fixedT = 0;

            while (!q.empty() && ok) {
                int u = q.front(); q.pop();
                comp.push_back(u);

                for (auto [v, w] : g[u]) {
                    if (!vis[v]) {
                        // a_v = w - a_u
                        vis[v] = 1;
                        sgn[v] = -sgn[u];
                        bias[v] = w - bias[u];
                        q.push(v);
                    } else {
                        if (sgn[u] == -sgn[v]) {
                            if (bias[u] + bias[v] != w) ok = false;
                        } else {
                            long long rhs = w - bias[u] - bias[v]; // must be even
                            if (rhs % 2 != 0) ok = false;
                            else {
                                long long cand = rhs / 2;          // equals sgn[u] * t
                                long long tval = (sgn[u] == 1 ? cand : -cand);
                                if (!hasFixedT) {
                                    hasFixedT = true;
                                    fixedT = tval;
                                } else if (fixedT != tval) {
                                    ok = false;
                                }
                            }
                        }
                    }
                    if (!ok) break;
                }
            }

            if (!ok) break;

            if (hasFixedT) {
                long long cnt = 0;
                for (int i : comp) {
                    long long ai = (long long)sgn[i] * fixedT + bias[i];
                    if (L[i] <= ai && ai <= R[i]) cnt++;
                }
                answer += cnt;
            } else {
                vector<pair<long long,int>> events;
                events.reserve(comp.size() * 2);

                for (int i : comp) {
                    long long lo, hi;
                    if (sgn[i] == +1) {
                        lo = L[i] - bias[i];
                        hi = R[i] - bias[i];
                    } else {
                        lo = bias[i] - R[i];
                        hi = bias[i] - L[i];
                    }
                    if (lo > hi) continue; // impossible to be generating
                    events.push_back({lo, +1});
                    if (hi != LLONG_MAX) events.push_back({hi + 1, -1});
                }

                sort(events.begin(), events.end());
                long long cur = 0, best = 0;
                for (size_t k = 0; k < events.size();) {
                    long long x = events[k].first;
                    long long delta = 0;
                    while (k < events.size() && events[k].first == x) {
                        delta += events[k].second;
                        k++;
                    }
                    cur += delta;
                    best = max(best, cur);
                }
                answer += best;
            }
        }

        if (!ok) cout << -1 << "\n";
        else cout << answer << "\n";
    }
    return 0;
}