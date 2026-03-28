#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main() {
    vector<string> real(3), guess(3);

    // Read real grid
    for (int i = 0; i < 3; ++i) {
        cin >> real[i];
    }

    // Read guessed grid
    for (int i = 0; i < 3; ++i) {
        cin >> guess[i];
    }

    int correct = 0; // direct matches
    unordered_map<char, int> realCount, guessCount;

    // Check each cell
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) {
            if (real[i][j] == guess[i][j]) {
                ++correct;
            } else {
                realCount[real[i][j]]++;
                guessCount[guess[i][j]]++;
            }
        }
    }

    int misplaced = 0;

    // For each letter, count how many can be "misplaced matches"
    for (auto& [ch, cnt] : guessCount) {
        if (realCount.count(ch)) {
            misplaced += min(cnt, realCount[ch]);
        }
    }

    cout << correct << endl;
    cout << misplaced << endl;

    return 0;
}