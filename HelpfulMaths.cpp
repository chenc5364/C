#include <bits/stdc++.h>
#include <iostream>
using namespace std;
//include <list>
int main() {
    string num; cin >> num;
    vector<char> list;
    for (int i = 0; i < num.length(); i+=2) {
        list.push_back(num[i]);
    }
    sort(list.begin(), list.end());
    for (int i = 0; i < list.size(); i++) {
        cout << list[i]; 
        if (i != list.size()-1) {
            cout << "+";
        }
    }
}
