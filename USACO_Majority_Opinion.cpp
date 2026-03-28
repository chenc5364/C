#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>
using namespace std;
int main() {
    //freopen("MO.in", "r", stdin);
    //freopen("MO.out", "w", stdout);
    int input;
    int T, N;
    //cin >> N, cin >> Q;
    cin >> T;
    //vector<int> H;
    
    for (int j = 0; j < T; ++j){
        cin >> N;
        //cout << "T: " << j << "\n";
        vector<int> H;
        set<int> result;

        for (int i = 0; i < N; ++i){
            cin >> input;
            H.push_back(input);
        }
    
        //for (int i = 0; i < N; ++i){
        //    cout<< H[i] <<" ";
        //}
        //cout << "\n";
        if (N==2) {
            if (H[0]==H[1]) {cout<<H[0]<<"\n";}   
            else            {cout<<-1  <<"\n";}
            continue;
        }
        for (int i = 0; i < N-2; ++i){
            if (H[i] == H[i+1])   {result.insert(H[i]);}
            if (H[i] == H[i+2])   {result.insert(H[i]);}   
            if (H[i+1] == H[i+2]) {result.insert(H[i+1]);}   
        }

        //for (int i = 0; i < result.size(); ++i){
        //    cout<< result[i] <<" ";
        //}
        //cout << "\n";

        //set<int> S(result.begin(), result.end());
        
        //cout << "SET: ";
        //for (auto it=result.begin(); it != result.end(); ++it) {cout << ' ' << *it;}
        //for (int x : S) {cout << x << " ";}
        //cout << "\n";

        if (result.size() !=0 ){
            auto it=result.begin();
            cout <<*it;
            for (int i=1; i<result.size(); ++i){
                advance (it, 1);
                cout <<" "<< *it;       
            }
        }
        else {cout <<-1;}

        cout << "\n";
    }

}
