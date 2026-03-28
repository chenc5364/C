#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>
#include <cmath>

using namespace std;

int main() {
    //freopen("HPS.in", "r", stdin);
    //freopen("HPS.out", "w", stdout);
   
    int N,M;
    char C;
    cin >> N >> M;
    int win[N][N]={};

    for (int i = 0; i < N; ++i){
        for (int j = 0; j < i+1; ++j){
           cin >> C;
           if (C == 'W') {win[i][j] = 1;}
           if (C == 'L') {win[j][i] = 1;}

        }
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
    
    for (int i = 0; i < M; ++i){
        int counter=0;
        int result=0;
        int s1,s2;
        cin >> s1 >> s2;
        s1--;
        s2--;

        for (int j = 0; j < N; ++j){
          if( win[j][s1] ==1 && win[j][s2] ==1 ){counter++;}
        }
        //cout<<"DEBUG: "<< s1 <<" "<< s2 <<" "<<counter<<"\n";
        if (counter ==0){result=0;}
        else {result = (N-counter)*counter*2 + counter + (counter*(counter-1));}
        cout<< result <<"\n";

    }

}