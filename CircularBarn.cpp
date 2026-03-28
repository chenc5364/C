#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>
using namespace std;
int main() {
    freopen("cbarn.in", "r", stdin);
    freopen("cbarn.out", "w", stdout);
    int n;
    cin >> n;
    int cow [n];
    for (int i=0; i<n; i++) {
        cin >> cow[i];
    }
    
    int answer = INT_MAX;
    for (int i=0; i<n; i++) {
        int distance = 0;
        for (int j=0; j<n; j++){
            distance += j * cow[(i+j) % n];
        }
        answer = min(distance, answer);
    }
    cout << answer << endl;
}