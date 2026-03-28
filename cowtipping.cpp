#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>
using namespace std;
int main() {
    //freopen("cowtip.in", "r", stdin);
    //freopen("cowtip.out", "w", stdout);
    int N; cin>>N;
    string str;
    char grid[N][N];
    for (int i = 0; i < N; ++i){
        cin >> str;
        for (int j = 0; j < N; ++j){
            grid[i][j] = str[j];
        }
    }
    int counter = 0;
    for (int i = N-1; i >= 0; --i){
        for (int j = N-1; j >= 0; --j){
            if (grid[i][j] == '1'){
                ++counter;
                for (int x = 0; x <= i; ++x){
                    for (int y = 0; y <= j; ++y){
                        if (grid[x][y] == '1') {
                            grid[x][y] = '0';
                        }
                        else {
                            grid[x][y] = '1';
                        }
                    }
                }
            }

        }
    }
    cout << counter << "";
}