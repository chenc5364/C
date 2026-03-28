#include <bits/stdc++.h>
using namespace std;
//include <string>

int main() {
    int N;
    cin >> N;
    int x = 0;
    string word;
    for (int i = 0; i < N; ++i) {
        cin >> word;
        if (word == "++X" or word == "X++") {
            x = x + 1;
        }
        else {
            x = x-1;
        }
    }
    cout << x << " ";
    return 0;
}