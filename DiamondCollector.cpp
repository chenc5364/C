#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>
using namespace std;
int main() {
    freopen("diamond.in", "r", stdin);
    freopen("diamond.out", "w", stdout);
    int input;
    int N, K;
    cin >> N, cin >> K;
    vector<int> diamonds;
    vector<int> answer;
    for (int i = 0; i < N; ++i){
        cin >> input;
        diamonds.push_back(input);
    }
    for (int i = 0; i < N; ++i){
        int counter = 0;
        for (int j = 0; j < N; ++j){
            //if (abs(diamonds[i]-diamonds[j]) <= K) {
                //counter += 1;
            //}
            cout << diamonds[i];
            cout << diamonds[j];
    } 
    answer.push_back(counter);
}
cout << (*max_element(answer.begin(), answer.end()));
}
