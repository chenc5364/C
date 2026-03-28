#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>

using namespace std;

int main() {
    //freopen("FB.in", "r", stdin);
    //freopen("FB.out", "w", stdout);
   
    int N, Q;
    cin >> N >> Q;

    int XY[N][N]={};
    int XZ[N][N]={};
    int YZ[N][N]={};

    int x,y,z;
    int count =0;

    for (int i = 0; i < Q; ++i){
      
        cin >> x >> y >> z;

        XY[x][y]++; if (XY[x][y]==N) { count++;}
        XZ[x][z]++; if (XZ[x][z]==N) { count++;}
        YZ[y][z]++; if (YZ[y][z]==N) { count++;}
      
        cout << count << "\n";

    }

/*
        for (int i = 0; i < N; ++i){
            cout << number[i] <<" ";
        }
        cout <<"\n"; 
        cout << create5(N) <<"\n"; 
*/
 

}
