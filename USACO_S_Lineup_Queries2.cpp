#include <bits/stdc++.h>
#include <cstdio>
using namespace std;


static long long PC(long long c, long long t) {
    if (c == t) return t;
    long long time = c;
    long long p = c; 

    while (time < t) {
        long long s = time + 1;      
        long long k = s / 2;         

        if (p == 0) {
            p = k;
            time++;
            continue;
        }

        if (p > k) {
            long long last_unchanged_step = 2 * p - 1; 
            long long new_time = min(t, last_unchanged_step);
            time = new_time;
            continue;
        }

        long long m = min(p, t - time);
        p -= m;
        time += m;
    }

    return p;
}

static bool can_jump(long long pos, long long s, long long m) {
    __int128_t lhs = (__int128_t)pos + (__int128_t)m - 1;
    __int128_t rhs = (__int128_t)(s - m + 1) / 2;
    return lhs < rhs;
}

static long long CP(long long x, long long t) {
    long long s = t;
    long long pos = x;

    while (true) {
        if (pos == s) return s; 

        long long k = s / 2;

        if (pos > k) {
            return pos;
        }

        if (pos == k) {
            pos = 0;
            s--;
            continue;
        }

        long long lo = 1, hi = s - pos; 
        long long best = 1;
        while (lo <= hi) {
            long long mid = (lo + hi) / 2;
            if (can_jump(pos, s, mid)) {
                best = mid;
                lo = mid + 1;
            } else {
                hi = mid - 1;
            }
        }

        pos += best;
        s -= best;
    }
}

int main() {
    
	//freopen("LQ.in", "r", stdin);
    //freopen("LQ.out", "w", stdout);

    int Q;
    cin >> Q;
    while (Q--) {
        int type;
        long long a, t;
        cin >> type >> a >> t;
        if (type == 1) {
            cout << PC(a, t) << "\n";
        } else {
            cout << CP(a, t) << "\n";
        }
    }
    return 0;
}