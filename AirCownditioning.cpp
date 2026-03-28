#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>
using namespace std;
int main() {
    int N; cin >> N;
    vector<int> P(N);
    vector<int> T(N);
    vector<int> diff(N);
    for (int i = 0; i < N; ++i){
        cin >> P[i];
    }
    for (int i = 0; i < N; ++i){
        cin >> T[i];
    }
    for (int i = 0; i < N; ++i) {
        diff[i] = P[i] - T[i];
    }
    int answ = abs(diff[0]) + abs(diff.back());
    for (int i = 1; i < N; ++i) {
        answ += abs(diff[i] - diff[i-1]);
    }
    cout << answ/2;
}