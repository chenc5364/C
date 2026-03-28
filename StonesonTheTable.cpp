#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>
using namespace std;
int main() {
    int counter = 0;
    int N; cin >> N;
    string S; cin >> S;
    for (int i = 0; i < N; ++i){
        if (S[i]==S[i+1]) {
            counter++;
        }
    }
    cout << counter;
}
