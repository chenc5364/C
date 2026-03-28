#include <bits/stdc++.h>
using namespace std;
int main() {
    
    int N, K;
    cin >> N >> K;

    long long x[50000];
    for (int i = 0; i < N; i++) {
        cin >> x[i];
    }

    sort(x, x + N);

    long long low = 0;
    long long high = 1000000000;
    long long ans = high;

    while (low <= high) {
        long long mid = (low + high) / 2;

        int used = 0;
        int i = 0;
        while (i < N && used < K) {
            used++;
            long long reach = x[i] + 2 * mid; // one shot covers x[i] ... x[i] + 2R
            while (i < N && x[i] <= reach) {
                i++;
            }
        }

        if (i == N) {
            ans = mid;
            high = mid - 1; // try smaller R
        } else {
            low = mid + 1;  // need bigger R
        }
    }

    cout << ans << endl;
    return 0;
}