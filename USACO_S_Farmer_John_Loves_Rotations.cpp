#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    //freopen("FJLR.in", "r", stdin);
    //freopen("FJLR.out", "w", stdout);

    int N;
    cin >> N;
    vector<int> A(N + 1);
    for (int i = 1; i <= N; i++) cin >> A[i];

    vector<int> exist(N + 1, 0);
    int M = 0;
    for (int i = 1; i <= N; i++) {
        if (!exist[A[i]]) {
            exist[A[i]] = 1;
            M++;
        }
    }

    vector<int> B(2 * N + 1);
    for (int i = 1; i <= 2 * N; i++) B[i] = A[(i - 1) % N + 1];
    vector<int> R0(N + 1, 1e9);
    vector<int> cnt(N + 1, 0);
    int fill = 0, R = 0;

    for (int L = 1; L <= N; L++) {
        while (R < L + N - 1 && fill < M) {  
            R++;
            int x = B[R];
            if (cnt[x] == 0) fill++;
            cnt[x]++;
        }
        if (fill == M) R0[L] = R;

        int y = B[L];
        cnt[y]--;
        if (cnt[y] == 0) fill--;
    }

    vector<int> ans(N + 1, 1e9);

    for (int L = 1; L <= N; L++) {
        if (R0[L] > L + N - 1) continue; 

        for (int d = 0; d < N; d++) {
            int t = L + d;
            if (t > L + N - 1) break;
            int j = (t - 1) % N + 1;          
            int Rs = max(R0[L], t);        
            int len = Rs - L;
            int cost = len + min(t - L, Rs - t);
            ans[j] = min(ans[j], cost);
        }
    }

    for (int j = 1; j <= N; j++) {
        cout << ans[j] << (j == N ? '\n' : ' ');
    }
    return 0;
}

