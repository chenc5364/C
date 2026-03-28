#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>
using namespace std;
int main() {
    freopen("cowtip.in", "r", stdin);
    freopen("cowtip.out", "w", stdout);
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
            if (diamonds[i] <= diamonds[j] and diamonds[j] <= diamonds[i] + K and i != j) {
                counter = counter + 1;
            }
    } 
        answer.push_back(counter);
}
//for (int j = 0; j < N; ++j){
  //  cout << answer[j];
//}
cout << (*max_element(answer.begin(), answer.end())+1 );
}
