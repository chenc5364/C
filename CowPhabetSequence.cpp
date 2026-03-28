#include <bits/stdc++.h>
using namespace std;
int main(){
    string cowphabet, heard;
    cin >> cowphabet >> heard;

    int pos[26];  // Position of each letter in cowphabet
    for (int i = 0; i < 26; ++i) {
        pos[cowphabet[i] - 'a'] = i;
    }

    int recitations = 1;
    for (int i = 1; i < heard.size(); ++i) {
        if (pos[heard[i] - 'a'] <= pos[heard[i - 1] - 'a']) {
            ++recitations;
        }
    }

    cout << recitations << endl;
}