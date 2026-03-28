#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;
    vector<int> B(N-1);
    for (int i = 0; i < N-1; i++) cin >> B[i];

    // Try each possible starting number
    for (int start = 1; start <= N; start++) {
        vector<int> A(N);
        A[0] = start;

        // Build the sequence
        for (int i = 1; i < N; i++) {
            A[i] = B[i-1] - A[i-1];
        }

        // Check if A is a valid permutation of 1..N
        vector<bool> used(N+1, false);
        bool valid = true;
        for (int x : A) {
            if (x < 1 || x > N || used[x]) {
                valid = false;
                break;
            }
            used[x] = true;
        }

        if (valid) {
            for (int i = 0; i < N; i++) {
                cout << A[i] << (i == N-1 ? '\n' : ' ');
            }
            return 0; // stop after first valid sequence
        }
    }
}
