#include <bits/stdc++.h>
#include <iostream>
using namespace std;
std::string operationalReason;
int main() {
    string N;cin >> N;
    string X;cin >> X;
    for (int i = 0; i < N.length(); i++) {
        N[i] = tolower(N[i]);
    }
    for (int i = 0; i < X.length(); i++) {
        X[i] = tolower(X[i]);
    }
    if (std::string(N) > std::string(X)) {
        cout << 1;
    }
    else if (std::string(X) > std::string(N)) {
        cout << -1;
    }
    else {
        cout << 0;
    }
}