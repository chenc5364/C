#include <bits/stdc++.h>
#include <cstdio>
using namespace std;

using int64 = long long;
using i128 = __int128_t;

static inline i128 S_full(const vector<int64>& A, const vector<int64>& B, int64 D, int64 m) {
    i128 sum = 0;
    int n = (int)A.size();
    for (int i = 0; i < n; i++) {
        int64 t1 = m - B[i];
        int64 t2 = (A[i] - D) - m;          // A - (m + D)
        int64 li = max<int64>(0, max(t1, t2));
        sum += (i128)li;
    }
    return sum;
}

static inline i128 S_cap(const vector<int64>& A, const vector<int64>& B, int64 K, int64 D, int64 m) {
    i128 sum = 0;
    int n = (int)A.size();
    i128 cap = (i128)K + 1;                // we only care <= K
    for (int i = 0; i < n; i++) {
        int64 t1 = m - B[i];
        int64 t2 = (A[i] - D) - m;
        int64 li = max<int64>(0, max(t1, t2));
        sum += (i128)li;
        if (sum >= cap) return cap;        // safe to cap here
    }
    return sum;
}

static inline bool feasible(const vector<int64>& A, const vector<int64>& B, int64 K, int64 D) {
    int n = (int)A.size();
    int64 minB = B[0], maxB = B[0], minA = A[0], maxA = A[0];
    for (int i = 0; i < n; i++) {
        minB = min(minB, B[i]);
        maxB = max(maxB, B[i]);
        minA = min(minA, A[i]);
        maxA = max(maxA, A[i]);
    }

    // m kinks near B[i] and (A[i]-D), so search around those.
    // Use i128 for safety in the bound math, then clamp to int64.
    auto clampLL = [](i128 x) -> int64 {
        const i128 L = (i128)LLONG_MIN / 4;
        const i128 R = (i128)LLONG_MAX / 4;
        if (x < L) x = L;
        if (x > R) x = R;
        return (int64)x;
    };

    i128 low128  = min<i128>(minB, (i128)minA - (i128)D) - 5;
    i128 high128 = max<i128>(maxB, (i128)maxA - (i128)D) + 5;
    int64 low = clampLL(low128);
    int64 high = clampLL(high128);

    // Discrete convex minimization of S(m): find smallest m with S(m) <= S(m+1)
    while (low < high) {
        int64 mid = low + (high - low) / 2;
        i128 fmid  = S_full(A, B, D, mid);
        i128 fmid1 = S_full(A, B, D, mid + 1);
        if (fmid <= fmid1) high = mid;
        else low = mid + 1;
    }

    int64 mstar = low;
    i128 best = S_cap(A, B, K, D, mstar);
    best = min(best, S_cap(A, B, K, D, mstar - 1));
    best = min(best, S_cap(A, B, K, D, mstar + 1));

    return best <= (i128)K;
}

int main() {
    //freopen("BB.in", "r", stdin);
    //freopen("BB.out", "w", stdout);

    int T;
    cin >> T;
    while (T--) {
        int N;
        int64 K;
        cin >> N >> K;
        vector<int64> A(N), B(N);
        for (int i = 0; i < N; i++) cin >> A[i];
        for (int i = 0; i < N; i++) cin >> B[i];

        int64 lo = -(int64)4e18;
        int64 hi = +(int64)4e18;

        while (lo < hi) {
            int64 mid = lo + ((hi - lo) >> 1);
            if (feasible(A, B, K, mid)) hi = mid;
            else lo = mid + 1;
        }

        cout << lo << "\n";
    }
    return 0;
}

