#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>
using namespace std;
int main() {
    string list, word;
    cin >> list >> word;
    int dictionary[26];
    for (int i = 0; i < 26; ++i){
        dictionary[list[i] - 'a'] = i;
    }
    int counter = 1;
    for (int i = 1; i < word.length(); ++i){
        if (dictionary[word[i] - 'a'] <= dictionary[word[i-1] - 'a']){
            counter++;
        }
    }
    cout << counter;
}