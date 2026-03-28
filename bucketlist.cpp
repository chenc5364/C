#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>
using namespace std;
int main() {
    freopen("shell.in", "r", stdin);
    freopen("shell.out", "w", stdout);
    int N; cin >> N;
    int s,t,b;
    vector<int> time(1001, 0);
    cin >> s >> t >> b;
    for (int i = 0; s < i < t+1; ++i){
        time[i] = time[i] + b;
    }
    cout << *max_element(time.begin(), time.end());
}
