#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>
using namespace std;
int main() {
    int t; cin >> t;
    for (int i = 0; i < t; ++i){
        int p1, p2, p3;
        cin >> p1 >> p2 >> p3;
        if ((p1+p2+p3)%2 != 0) {
            cout << -1 << endl;
        }
        else if (p1+p2 >= p3) {
            cout << (p1+p2+p3)/2 << endl;
        }
        else {
            cout << p1+p2 << endl;
        }    
        
        }
    }