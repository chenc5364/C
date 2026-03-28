#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>
using namespace std;
int main() {
    //freopen("tttt.in", "r", stdin);
    //freopen("tttt.out", "w", stdout);
    int t; cin >> t;
    for (int j = 0; j < t; ++j){
        int n; cin >> n;
        int hay[n];
        vector<int> answer;
        for (int i = 0; i < n; i++) {
            cin >> hay[i];
        }
        if (n==2 and hay[0] == hay[1]){
            answer.push_back(hay[0]);
        }
        for (int i = 0; i + 2 < n; i++) {
            if (hay[i] == hay[i+1] or hay[i] == hay[i+2]) {
                answer.push_back(hay[i]);
            }
            else if (hay[i+1] == hay[i+2]){
                answer.push_back(hay[i+1]);
            }
        }
        sort(answer.begin(), answer.end());
        answer.erase(unique(answer.begin(), answer.end()), answer.end());
        if (answer.size() == 0){
            cout << -1 << "\n";
        }
        else{
            for (int m = 0; m < answer.size(); m++){
                if (m == answer.size()-1){
                    cout << answer[m] << "\n";
                }
                else {
                    cout << answer[m] << " ";
                }
        }
        }
    }
}