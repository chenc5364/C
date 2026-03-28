#include <bits/stdc++.h>
using namespace std;
int main() {
    int N;
    cin >> N;

    vector<int> cows(N);
    for (int i = 0; i < N; i++) {
        cin >> cows[i];
    }

    // Sort the cow positions to make it easier to find triples
    sort(cows.begin(), cows.end());

    int counter = 0;

    // Try all possible triples (i < j < k)
    for (int i = 0; i < N; i++) {
        for (int j = i + 1; j < N; j++) {
            int distance1 = cows[j] - cows[i]; // distance from X to Y
            for (int k = j + 1; k < N; k++) {
                int distance2 = cows[k] - cows[j]; // distance from Y to Z
                if (distance2 >= distance1 && distance2 <= 2 * distance1) {
                    counter++;
                }
            }
        }
    }

    cout << counter << endl;
}