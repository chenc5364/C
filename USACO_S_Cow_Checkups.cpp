#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
//freopen("CC.in", "r", stdin);
//freopen("CC.out", "w", stdout);

    int N;
    if (!(cin >> N)) return 0;

    vector<int> a(N + 1), b(N + 1);
    for (int i = 1; i <= N; i++) cin >> a[i];
    for (int i = 1; i <= N; i++) cin >> b[i];

    // Positions of each species in a and in b
    vector<vector<int>> posA(N + 1), posB(N + 1);
    for (int i = 1; i <= N; i++) {
        posA[a[i]].push_back(i);
        posB[b[i]].push_back(i);
    }

    long long ans = 0;
    long long totalIntervals = 1LL * N * (N + 1) / 2;

    // 1) Contributions from intervals NOT containing i (i unchanged)
    for (int i = 1; i <= N; i++) {
        if (a[i] == b[i]) {
            long long contain = 1LL * i * (N - i + 1);
            ans += totalIntervals - contain;
        }
    }

    // 2) Contributions from intervals containing i (i inside reversed segment)
    for (int c = 1; c <= N; c++) {
        auto &A = posA[c];
        auto &B = posB[c];
        if (A.empty() || B.empty()) continue;

        int p = (int)A.size();
        vector<long long> psa(p);
        long long sumA = 0;
        for (int i = 0; i < p; i++) {
            sumA += A[i];
            psa[i] = sumA;
        }

        for (int iPos : B) {
            int i = iPos;
            int T = N + 1 - i;

            // ---- S1: pairs with i + j <= N + 1 ----
            int idxT = int(upper_bound(A.begin(), A.end(), T) - A.begin()) - 1;
            if (idxT >= 0) {
                int idxI = int(upper_bound(A.begin(), A.end(), i) - A.begin()) - 1;

                // j <= min(i, T) -> contribution j
                int idxMin = idxT;
                if (idxI < idxMin) idxMin = idxI;
                if (idxMin >= 0) {
                    long long sumJ = psa[idxMin];
                    ans += sumJ;
                }

                // i < j <= T -> contribution i
                int cntT = idxT + 1;
                int cntI = (idxI >= 0 ? idxI + 1 : 0);
                int cnt2 = cntT - cntI;
                if (cnt2 > 0) {
                    ans += 1LL * cnt2 * i;
                }
            }

            // ---- S2: pairs with i + j > N + 1 ----
            // recompute idxI (could reuse, but this is clear)
            int idxI2 = int(upper_bound(A.begin(), A.end(), i) - A.begin()) - 1;

            // R1: T < j <= i -> contribution N - i + 1
            if (i > T) {
                int cntR1 = 0;
                if (idxI2 > idxT) cntR1 = idxI2 - idxT;
                if (cntR1 > 0) {
                    ans += 1LL * cntR1 * (N - i + 1);
                }
            }

            // R2: j > max(i, T) -> contribution N - j + 1
            int k0 = max(idxI2, idxT);
            if (k0 < p - 1) {
                int cntR2 = (p - 1) - k0;
                long long sumJ = sumA - (k0 >= 0 ? psa[k0] : 0);
                ans += 1LL * cntR2 * (N + 1) - sumJ;
            }
        }
    }

    cout << ans << '\n';
    return 0;
}