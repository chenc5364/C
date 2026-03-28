#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>
using namespace std;
int main() {
    int even = 0; int odd = 0;
    int N; cin >> N;
    int list[N];
    for (int i = 0; i < N; ++i){
        cin >> list[i];
    }
    for (int i = 0; i < N; ++i){
        if (list[i]%2 == 0) {
            ++even;
        }
        else {
            ++odd;
        }
    }
    int answer = 0;
    if (even >= odd){
        answer = odd*2 +1;
    }
    else {
        answer = even*2;
    }
    int difference = odd - even;
    if (difference%3 == 0) {
        answer += (difference/3)*2;
    }
    else if (difference%3 == 1){
        answer += (difference/3)*2 - 1;
    }
    else {
        answer += (difference/3)*2 + 1;
    }
    cout << answer;
}