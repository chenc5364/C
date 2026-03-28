#include <bits/stdc++.h>
using namespace std;
int main() {
    vector<int> barn1(10), barn2(10);
    for (int i = 0; i < 10; i++) cin >> barn1[i];
    for (int i = 0; i < 10; i++) cin >> barn2[i];

    set<int> results;

    for (int i = 0; i < 10; i++) { // Tuesday
        vector<int> b1 = barn1, b2 = barn2;
        int milk = 1000 - b1[i];
        b2.push_back(b1[i]);
        b1.erase(b1.begin() + i);

        for (int j = 0; j < b2.size(); j++) { // Wednesday
            vector<int> bb1 = b1, bb2 = b2;
            int milk2 = milk + b2[j];
            bb1.push_back(b2[j]);
            bb2.erase(bb2.begin() + j);

            for (int k = 0; k < bb1.size(); k++) { // Thursday
                vector<int> c1 = bb1, c2 = bb2;
                int milk3 = milk2 - bb1[k];
                c2.push_back(bb1[k]);
                c1.erase(c1.begin() + k);

                for (int l = 0; l < c2.size(); l++) { // Friday
                    results.insert(milk3 + c2[l]);
                }
            }
        }
    }

    cout << results.size();
}