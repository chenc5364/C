#include <iostream>
using namespace std;

int main() {
    int a, b, c, d;
    cin >> a >> b;
    cin >> c >> d;

    // Find the total painted length (union of intervals)
    int start = min(a, c); // earliest painted point
    int end = max(b, d);   // latest painted point

    // Find overlap
    int overlapStart = max(a, c);
    int overlapEnd = min(b, d);

    int overlap = 0;
    if (overlapEnd > overlapStart) { // if they actually overlap
        overlap = overlapEnd - overlapStart;
    }

    // Length of both intervals minus overlap
    int totalLength = (b - a) + (d - c) - overlap;

    cout << totalLength << endl;
}