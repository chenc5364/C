#include <bits/stdc++.h>
using namespace std;
int main() {
    int numStudents, numQuestions, numConditions;
    cin >> numStudents >> numQuestions >> numConditions;

    vector<vector<int>> answers(numStudents, vector<int>(numQuestions));
    for (int i = 0; i < numStudents; i++) {
        for (int j = 0; j < numQuestions; j++) {
            cin >> answers[i][j];
        }
    }

    vector<int> questionNumbers(numConditions);
    vector<int> requiredAnswers(numConditions);
    for (int i = 0; i < numConditions; i++) {
        cin >> questionNumbers[i] >> requiredAnswers[i];
        questionNumbers[i]--;
    }

    int matchingStudents = 0;
    for (int i = 0; i < numStudents; i++) {
        bool matchesAll = true;
        for (int c = 0; c < numConditions; c++) {
            int qIndex = questionNumbers[c];
            int required = requiredAnswers[c];
            if (answers[i][qIndex] != required) {
                matchesAll = false;
                break;
            }
        }
        if (matchesAll) {
            matchingStudents++;
        }
    }

    cout << matchingStudents << "\n";
}