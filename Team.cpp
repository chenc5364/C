#include <bits/stdc++.h>
using namespace std;
//include <string>

int main() {
    int N;
    cin >> N;
    int x;
    int y;
    int z;
    int counter = 0;
    for (int i = 0; i < N; ++i) {
        cin >> x >> y >> z;
        if (x+y+z >= 2) {
            counter = counter + 1;
        }
    }
    cout << counter << " ";
    return 0;
}