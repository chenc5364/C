#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("shuffle.in", "r", stdin);
    freopen("shuffle.out", "w", stdout);
    int n;
    cin >> n;
    int shuffle[n];
    int cow[n];

    for (int i=0; i<n; i++) {
        cin >> shuffle[i];
    }
    for (int i=0; i<n; i++){
        cin >> cow[i];
    }
    for (int i=0; i<3; i++) {
        int past_cow[n];
        for (int j=0; j<n; j++){
            past_cow[j] = cow[shuffle[j]-1];
            //cow[j] = past_cow[j]
            //cout << "past_cow" << " " << past_cow[j] << endl;
        }
        copy(past_cow, past_cow + n, cow);
    }
    for (int i=0; i<n; i++) {
       cout << cow[i] << endl;
    }
}