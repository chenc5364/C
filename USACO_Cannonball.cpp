#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>
using namespace std;
int main() {
    //freopen("CB.in", "r", stdin);
    //freopen("CB.out", "w", stdout);
    int input1,input2, total=0;
    int N, S;
    int location;
    //cin >> N, cin >> Q;
    cin >> N >> S;
    vector<int> Type;
    vector<int> Value;
    
    for (int i = 0; i < N; ++i){
            cin >> input1 >>input2;
            Type.push_back(input1);
            Value.push_back(input2);
            if (input1==1) {total++;}
        }

    // for (int i = 0; i < N; ++i){
    //        cout << Type[i] << " ";
    //        cout << Value[i] << "\n";
    //   }
    int i = S-1;
    int count =0;
    int step =1;
    while (i>=0 && i<=N-1 && total>count){
        if ( Type[i] == 1 && abs(step) >= Value[i] && Value[i]!=-1) {count++; Value[i]=-1;}
        if ( Type[i] == 0  ) {step = (step/abs(step))*(-1)*(abs(step) + Value[i]);}

        //cout << "DEBUG: "<< i <<" "<< Type[i] <<" "<< Value[i] <<" "<< step <<" "<< count << "\n";
        i = i + step;
    }
    cout << count;
}
