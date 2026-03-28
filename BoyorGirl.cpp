#include <bits/stdc++.h>
#include <iostream>
using namespace std;
int main() {
    string M; cin >> M;
    set<char> N;
    for (int i = 0; i < M.length(); i++) { 
        N.insert(M[i]);
    }
    // or use: set N(M.begin(),M.end());
    
    if (N.size() %2 == 0) {
        cout << "CHAT WITH HER!";
    }
    else {
        cout << "IGNORE HIM!";
    }
}
