#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>
using namespace std;
int main() {
    //freopen("PG.in", "r", stdin);freopen("PG.out", "w", stdout);
    string input;
    int T;
    //cin >> N, cin >> Q;
    cin >> T;
    vector<string> S;

     for (int i = 0; i < T; ++i){
            cin >> input;
            S.push_back(input);
        }

    for (int i=0; i<T; ++i){

        //if (S[i] % 10 == 0 ) {cout << "E"<<"\n";}
        if (S[i].back() == '0' ) {cout << "E"<<"\n";}
        else                 {cout << "B"<<"\n";}
    }

}
