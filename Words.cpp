#include <bits/stdc++.h>
using namespace std;
#include <string>

int main() {
    int N;
    cin >> N;
    
    for (int i = 0; i < N; ++i) {
        string word;
        cin >> word;
        int n;
        n = word.size();
        if (word.size() > 10) {
            cout << word[0] << word.size() - 2 << word[n-1] << "\n";
        }
    else {
        cout << word << "\n";
    }
    }
    return 0;
}