#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>
using namespace std;
int main() {
    //freopen("traffic.in", "r", stdin);
    //freopen("traffic.out", "w", stdout);
    int N; cin >> N;
    std::vector<int> none;
    string str [N]; int seg1 [N]; int seg2 [N];
    for (int i = 0; i < N; ++i){
        cin >> str[i] >> seg1[i] >> seg2[i];
         if (str[i] == "none") {
            none.push_back(i);
        }
    }
    int counter; counter = 0;
    int FirstNoneIndex = none[0];
    int LastNoneIndex = none.back();
    int num1 = seg1[FirstNoneIndex]; int num2 = seg2[FirstNoneIndex];

    for (int i = LastNoneIndex; i >= 0; i--){ //this loop is for the first output
        if (str[i] == "none") {
            num1 = max(num1, seg1[i]);
            num2 = min(num2, seg2[i]);
         }
        else if (str[i] == "on") {
            num1 = (min(num1, num2) - max(seg1[i], seg2[i]));
            num2 = (max(num1, num2) - min(seg1[i], seg2[i]));
        }
        else {
            num1 = (min(num1, num2) + min(seg1[i], seg2[i]));
            num2 = (max(num1, num2) + max(seg1[i], seg2[i]));
            }
    }
    cout << max(num1,0) << " " << max(num2,0) << "\n";
    
    num1 = seg1[FirstNoneIndex]; num2 = seg2[FirstNoneIndex];
    for (int i = FirstNoneIndex + 1; i < N; ++i){ //this loop is for the second output
        if (str[i] == "none") {
            num1 = max(num1, seg1[i]);
            num2 = min(num2, seg2[i]);
        }
        else if (str[i] == "on") {
            num1 = (min(num1, num2) + min(seg1[i], seg2[i]));
            num2 = (max(num1, num2) + max(seg1[i], seg2[i]));
        }
        else {
            num1 = (min(num1, num2) - max(seg1[i], seg2[i]));
            num2 = (max(num1, num2) - min(seg1[i], seg2[i]));
        }
    }
    cout << max(num1,0) << " " << max(num2,0);
} 