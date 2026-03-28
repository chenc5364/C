#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;

    vector<pair<int, int>> cows(N); // {position, original index}
    for (int i = 0; i < N; ++i) {
        int x;
        cin >> x;
        cows[i] = {x, i};
    }

    sort(cows.begin(), cows.end()); // sort by position

    vector<int> passTo(N); // passTo[i] = index of cow i passes to

    for (int i = 0; i < N; ++i) {
        int distLeft, distRight;

        // distance to the cow on the left
        if (i > 0) {
            distLeft = cows[i].first - cows[i - 1].first;
        } else {
            distLeft = INT_MAX; // large number
        }

        // distance to the cow on the right
        if (i < N - 1) {
            distRight = cows[i + 1].first - cows[i].first;
        } else {
            distRight = INT_MAX;
        }

        // pass to the closest cow (break ties to the left)
        if (distLeft <= distRight) {
            passTo[i] = i - 1;
        } else {
            passTo[i] = i + 1;
        }
    }

 
}