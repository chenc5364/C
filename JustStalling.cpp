#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>
using namespace std;
int main() {
    int N; cin >> N;
    vector<int> cow(N);
    vector<int> stall(N);
    for (int i = 0; i < N; ++i){
        cin >> cow[i];
    }
    for (int i = 0; i < N; ++i){
        cin >> stall[i];
    }
    sort(stall.begin(), stall.end());
    sort(cow.begin(), cow.end());
    long long answer = 1;
    vector<int> difference(N, 0);
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; ++j){
            if (cow[i] <= stall[j]) {
                difference[i]++;
            }
        }
    }

    for (int i = 0; i < N; i++) {
        //cout << difference[i] << endl;
        answer *= difference[i] - (N-1-i);
    }
    cout << answer;
}