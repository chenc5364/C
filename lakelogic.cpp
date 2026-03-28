#include <bits/stdc++.h>
using namespace std;

int main() {
    int R, C;
    cin >> R >> C;

    const int MAXC = 5000; // maximum number of columns
    int prevRow[MAXC];
    int curRow[MAXC];

    int best = 0;

    // Read first row
    for (int j = 0; j < C; j++) {
        cin >> prevRow[j];
        if (j > 0 && prevRow[j] > 0 && prevRow[j] == prevRow[j - 1]) {
            if (prevRow[j] > best) best = prevRow[j];
        }
    }

    // Read remaining rows
    for (int i = 1; i < R; i++) {
        for (int j = 0; j < C; j++) {
            cin >> curRow[j];
            int x = curRow[j];
            if (x <= 0) continue;

            // left
            if (j > 0 && x == curRow[j - 1] && x > best) best = x;
            // up
            if (x == prevRow[j] && x > best) best = x;
            // up-left
            if (j > 0 && x == prevRow[j - 1] && x > best) best = x;
            // up-right
            if (j + 1 < C && x == prevRow[j + 1] && x > best) best = x;
        }

        // move current row into previous
        for (int j = 0; j < C; j++) {
            prevRow[j] = curRow[j];
        }
    }

    cout << best << endl;
    return 0;
}