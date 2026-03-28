#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>

using namespace std;

int create5 (int digit){
    int sum=0;
    for (int i = 0; i < digit; ++i){
        sum = sum + pow(10,i)*5;
    } 
    return sum;
}

int main() {
    //freopen("RR.in", "r", stdin);
    //freopen("RR.out", "w", stdout);
   
    int T;
    cin >> T;

    for (int j = 0; j < T; ++j){
        string number;
        number.clear();

        cin >> number;
        int N = number.size();
/*
        for (int i = 0; i < N; ++i){
            cout << number[i] <<" ";
        }
        cout <<"\n"; 
        cout << create5(N) <<"\n"; 
*/
    int base =0;
    int addon = 0;
    int digit = N;
    if (number[0] -'0'>= 5) {digit = N+1;}

    for (int i = 0; i < digit-2; ++i) {
        base = base + create5(i+1);
    }

    if (number[0] -'0'== 4) {
        for (int i = 1; i < N; ++i){
//           cout << "DEBUG_loop:" << i <<" "<< addon <<"\n";
            if (i==N-1 && number[i] -'0'>= 5) {addon = addon + (number[i] -'4'); }
            else if (number[i] -'0'>= 5) {
                addon = addon + create5(N-i-1);
                addon = addon + ((number[i] -'5')*pow(10,N-i-1));
                //cout << "DEBUG_loop1:" << i <<" "<< addon <<"\n";
                for (int k = i+1; k < N; ++k){
                    addon = addon + (pow(10,N-k-1)*(number[k]-'0'));
                    //cout << "DEBUG_loop2:" << i <<" " << k <<" "<< addon <<"\n";
                }
                addon= addon +1;
                break;
            }
            else if (number[i] -'0'< 4) { break;}
        }   
    }

    //cout << "DEBUG:" <<base <<" "<< addon <<"\n";

    int result= base + addon;
    cout << result << "\n";
    }
}
