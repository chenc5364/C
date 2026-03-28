#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>
using namespace std;

int mycal (int d) {
    int num = 0;
    for (int i = 0; i<d; i++) {
        num = num + pow(10,i)*5;
    }
    return num;
}

int main() {
    freopen("nigga.in", "r", stdin);
    freopen("ni.out", "w", stdout);
    int T; 
    cin >> T;

    for (int i=0; i<T; i++) {
        string N;
        N.clear();
        cin >> N;
        int digit = N.size();
          int result = 0;

        if (N[0]-'0'<5){
            for (int i=0; i<digit-2; i++){
                result = result + mycal(i+1);
            }
        }

        if (N[0]-'0'>= 5){
            for (int i=0; i<digit-1; i++){
                result = result + mycal(i+1);
            }
        }

        if (N[0]-'0'== 4){
            for (int i = 1; i < digit; i++){
                if( i== (digit-1) && (N[i]-'0' >= 5) ) {result = result + (N[i]-'4'); }
                else if (N[i]- '0' >=5){
                    result = result +mycal(digit-i-1);
                    result = result + (N[i] - '5')*pow(10, digit-i-1);
                    for (int k=i+1; k<digit; k++){
                        result = result + (N[k]-'0')*pow(10, digit-k-1);
                    }
                    result = result +1; break;
                }
                
                else if (N[i]- '0' < 4) {break;}
            }
        }
        cout << result << endl;
    }
}