#include <bits/stdc++.h>
using namespace std;
int main() {
    int x1, y1, x2, y2;
    cin >> x1, y1, x2, y2;
    int x3, y3, x4, y4;
    cin >> x3 >> y3 >> x4 >> y4;

    // Area of unharvested rectangle
    int area1 = (x2 - x1) * (y2 - y1); //width*heihgt

    // Check if rect1 is fully inside rect2
    if (x1 >= x3 && y1 >= y3 && x2 <= x4 && y2 <= y4) { //if the unharvested region is inside the harvested region, that means it is already harvested
        cout << 0 << "\n"; // already harvested
    } else {
        cout << area1 << "\n"; // must harvest full rect1
    }
}