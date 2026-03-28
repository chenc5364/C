#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("citystate.in", "r", stdin);
    freopen("citystate.out", "w", stdout);
    int N;
    cin >> N;

    map<string, int> pairCount;
    int specialPairs = 0;

    for (int i = 0; i < N; ++i) {
        string city, state;
        cin >> city >> state;

        string prefix = city.substr(0, 2);
        if (prefix != state) {
            // Reverse pair: we want to find if this reverse exists already
            string key = state + prefix;
            specialPairs += pairCount[key];
        }

        // Add the current pair for future checks
        string currentKey = prefix + state;
        pairCount[currentKey]++;
    }

    cout << specialPairs << endl;
}