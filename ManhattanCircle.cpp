#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>
using namespace std;
int main() {
    //freopen("traffic.in", "r", stdin);
    //freopen("traffic.out", "w", stdout);
    int t; cin >> t;
    for (int a = 0; a < t; ++a){
        int n, m;
        cin >> n >> m;
        int x1 = n+1, x2 = -1, y1 = m+1, y2 = -1;
        char circle[n][m];
        for (int i = 0; i < n; ++i){
            for (int j = 0; j < m; ++j){
                cin >> circle[i][j];
                if (circle[i][j] == '#') {
                    x1 = min(i+1, x1);
                    x2 = max(i+1, x2);
                    y1 = min(j+1, y1);
                    y2 = max(j+1, y2);
                }
            }
        }
        cout << (x1+x2)/2 << " " << (y1+y2)/2 << "\n";
    }
}