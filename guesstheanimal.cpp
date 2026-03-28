#include <iostream>
#include <vector>
using namespace std;

int main() {
    int N;
    cin >> N;

    // Store the traits for each animal
    vector<vector<string>> traits(N);

    for (int i = 0; i < N; i++) {
        string animalName;
        int K;
        cin >> animalName >> K;
        traits[i].resize(K);
        for (int j = 0; j < K; j++) {
            cin >> traits[i][j];
        }
    }

    int best = 0;

    // Compare every pair of animals
    for (int i = 0; i < N; i++) {
        for (int j = i + 1; j < N; j++) {
            int common = 0;

            // Count how many traits are the same
            for (int a = 0; a < traits[i].size(); a++) {
                for (int b = 0; b < traits[j].size(); b++) {
                    if (traits[i][a] == traits[j][b]) {
                        common++;
                    }
                }
            }

            // +1 for the final unique question
            if (common + 1 > best) {
                best = common + 1;
            }
        }
    }

    cout << best << "\n";
    return 0;
}