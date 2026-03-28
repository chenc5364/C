#include <bits/stdc++.h>
using namespace std;
int main() {
    int N, L;
    cin >> N >> L;

    vector<int> likes(N);
    for (int i = 0; i < N; ++i) {
        cin >> likes[i];
    }

    sort(likes.begin(), likes.end()); //makes it easy to check from highest rated to lowest rated recipe

    int low = 0, high = N, result = 0;

    while (low <= high) {
        int mid = (low + high) / 2;  //mid is curr guess for r index

        // Check if it's possible to get r-index = mid
        int needed = 0;
        for (int i = N - mid; i < N; ++i) {
            if (likes[i] < mid) {  //if likes is less than mid
                needed += mid - likes[i];  //calculate how many extra likes we need to bring it up to mid.
            }
        }

        if (needed <= L) {  //if valid:
            result = mid;
            low = mid + 1; // try a higher r-index and store the result
        } else {
            high = mid - 1; // try a lower r-index
        }
    }

    cout << result << endl;
}