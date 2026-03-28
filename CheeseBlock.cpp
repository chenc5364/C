#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>
using namespace std;
int main() {
    //freopen("shell.in", "r", stdin);
    //freopen("shell.out", "w", stdout);
    int N, Q; cin >> N >> Q;
    int counter = 0;
    int x,y,z;
    int X[N][N] = {};
    int Y[N][N] = {};
    int Z[N][N] = {};
    for (int i = 0; i<Q; ++i){
        cin >> x >> y >> z;
        X[y][z]++;
        Y[x][z]++;
        Z[x][y]++;
        if (X[y][z] == N){
            counter ++;
        }    
        if (Y[x][z] == N){
            counter ++;
        }
        if (Z[x][y] == N){
            counter ++;
        }
        cout << counter << endl;
    }
}
