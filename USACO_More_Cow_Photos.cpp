#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>
#include <cmath>

using namespace std;

int main() {
    //freopen("MCP.in", "r", stdin);
    //freopen("MCP.out", "w", stdout);
   
    int N,T;
    string str;
    cin >> T;

    int s1,s2;

    for (int i = 0; i < T; ++i){
        cin >> N;
        int height[N]={};
        int all_max=0, double_max=0, double_count=0;
        for (int j = 0; j < N; ++j){
            int h;
            cin >> h; 
           if      (height[h] == 0) {height[h]++;}
           else if (height[h] == 1) {height[h]++; double_count++; double_max = max(double_max, h);}
           all_max= max(all_max,h);
        }

//Check
        //cout<<"DEBUG: "<< double_count <<" "<< double_max << " " << all_max<<"\n";
        if (double_max==all_max) {cout<<(double_count-1)*2+1 <<"\n";}
        else {cout<<double_count*2+1 <<"\n";}

    }

//Check
/*
    for (int i = 0; i < N; ++i){
        for (int j = 0; j < N; ++j){
          cout<<win[i][j];
          cout<<" ";
        }
        cout<<"\n";
    }
*/
 
}