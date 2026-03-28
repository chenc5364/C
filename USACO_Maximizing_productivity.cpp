#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>
using namespace std;
int main() {
    //freopen("MP.in", "r", stdin);
    //freopen("MP.out", "w", stdout);
    int input;
    int N, Q, V, S;
    //cin >> N, cin >> Q;
    cin >> N >> Q;
    vector<int> close;
    vector<int> delta;
    
    for (int i = 0; i < N; ++i){
            cin >> input;
            close.push_back(input);
        }

     for (int i = 0; i < N; ++i){
            cin >> input;
            delta.push_back(close[i]-input);
        }
   
    std::sort(delta.begin(), delta.end());

     //for (int i = 0; i < N; ++i){
     //       cout<< delta[i];
     //   }


    for (int i=0; i<Q; ++i){
        cin >> V >> S;
        int counter = 0;
            if (delta[N-V] > S) {cout << "YES"<< "\n";}
            else                {cout << "NO"<< "\n";}
    }

}
