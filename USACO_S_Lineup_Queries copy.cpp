#include <bits/stdc++.h>
#include <cstdio>
using namespace std;

// Type 1: position of cow c after time t
static long long position_of_cow(long long c, long long t) {
    if (c == t) return t;
    long long time = c;
    long long p = c; // at time=c, cow c is at position c

    while (time < t) {
        long long s = time + 1;       // next step index
        long long k = s / 2;          // floor(s/2)

        if (p == 0) {
            // cow at position 0 moves to k
            p = k;
            time++;
            continue;
        }

        if (p > k) {
            // For step s, p is unaffected if p > floor(s/2).
            // This remains true for all steps s <= 2p-1.
            long long last_unchanged_step = 2 * p - 1; // largest s with floor(s/2) < p
            // We can advance time up to min(t, last_unchanged_step)
            long long new_time = min(t, last_unchanged_step);
            time = new_time;
            continue;
        }

        // Now 1 <= p <= k, so each step decrements p by 1 (and time increments by 1).
        long long m = min(p, t - time);
        p -= m;
        time += m;
    }

    return p;
}



// Helper: predicate for jumping in type-2 reverse simulation
// We are in state (pos < floor(s/2)). Applying m steps of the "pos<k" rule gives (pos+m, s-m).
// This is valid if for all j=0..m-1: pos+j < floor((s-j)/2). It's enough to check the last j=m-1.
static bool can_jump(long long pos, long long s, long long m) {
    // need: pos + m - 1 < floor((s - m + 1)/2)
    __int128_t lhs = (__int128_t)pos + (__int128_t)m - 1;
    __int128_t rhs = (__int128_t)(s - m + 1) / 2;
    return lhs < rhs;
}

// Type 2: cow at position x after time t
static long long cow_at_position(long long x, long long t) {
    long long s = t;
    long long pos = x;

    while (true) {
        if (pos == s) return s; // last element at time s is cow s

        long long k = s / 2;

        if (pos > k) {
            // unaffected while rewinding; will remain same until s reaches pos
            return pos;
        }

        if (pos == k) {
            // came from position 0
            pos = 0;
            s--;
            continue;
        }

        // pos < k: rewinding step maps pos -> pos+1, and s -> s-1.
        // Jump many such steps at once using binary search for maximum m.
        long long lo = 1, hi = s - pos; // safe upper bound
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
        // loop continues (pos could now be > floor(s/2) or ==floor(s/2) etc.)
    }
}

int main() {
    
	freopen("LQ.in", "r", stdin);
    freopen("LQ.out", "w", stdout);

    int Q;
    cin >> Q;
    while (Q--) {
        int type;
        long long a, t;
        cin >> type >> a >> t;
        if (type == 1) { cout << position_of_cow(a, t) << "\n";} 
		else           { cout << cow_at_position(a, t) << "\n";}
    }

}