#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>
using namespace std;
int main() {
    freopen("shell.in", "r", stdin);
    freopen("shell.out", "w", stdout);
    int N; cin >> N;
    int a[N]; int b[N]; int g[N];
    int counter[N] = {0};
    for (int i = 0; i < N; ++i){
        cin >> a[i] >> b[i] >> g[i];
    }
    for (int i = 0; i < 3; ++i){
        //run through each possible scenario for each spot the rock could start in2
        vector<int> shell(3, 0); // 3 is the size/capacity and 0 is the value of each spot
        shell[i] = 1;
        for (int j = 0; j < N; ++j){
            swap(shell[a[j]-1], shell[b[j]-1]);
            //shell[a[j]-1] = shell[b[j]-1]; shell[b[j]-1] = shell[a[j]-1];
            if (shell[g[j]-1] == 1) {
                ++counter[i];
                //cout << counter[i] << " ";
            }
        }
    }
    
    //for (int i = 0; i < N; ++i){
        //cout << a[i] << b[i] << g[i];
    cout << max({counter[0],counter[1], counter[2]});
}