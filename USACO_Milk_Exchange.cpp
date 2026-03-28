#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>
using namespace std;
int main() {
    //freopen("ME.in", "r", stdin);
    //freopen("ME.out", "w", stdout);
    int input;
    long long sum =0, result=0;
    char S_input;
    int N;
    long long M;
    //cin >> N, cin >> Q;
    cin >> N >> M;
    vector<char> S;
    vector<int> A;
    vector<int> loss;

     for (int i = 0; i < N; ++i){
            cin >> S_input;
            S.push_back(S_input);
        }
   
    for (int i = 0; i < N; ++i){
            cin >> input;
            A.push_back(input);
        }

    for (int i=0; i<N; ++i){
        int index_1=0, index_2=0;
        sum=sum+A[i];

        if (S[i] =='R' && S[i+1] =='L') {
            if (i-1>=0)   {index_1 = i-1;}
            else          {index_1 = N-1;}
            if (i+2<=N-1) {index_2 = i+2;}
            else          {index_2 = 0;}

            if (S[index_1]=='R') {loss.push_back(index_1);} //cout << i << i+1 << index_1 << "\n";}
            if (S[index_2]=='L') {loss.push_back(index_2);} //cout << i << i+1 << index_2 << "\n";}
        }
    }

 //    for (int i = 0; i < N; ++i){
 //           cout<< S[i] <<" ";
 //       }
 //   cout << "S[N]" << S[N] << "S[1]" << S[1] << "\n";


    if (S[N-1] =='R' && S[0] =='L') {
        if (S[N-2]=='R') {loss.push_back(N-2);} //cout << i << i+1 << index_1 << "\n";}
        if (S[1]=='L') {loss.push_back(1);} //cout << i << i+1 << index_2 << "\n";}
    }

    result = sum;
    for (int i=0; i<loss.size(); ++i){
        long long  mincap=0;
        int index =loss[i];
        if ( S[index] =='L'){
            while (S[index] != 'R' && mincap <=M){
                mincap = mincap + A[index];
                index++;
                if (index >N-1) {index = 0;}
            }
        }

        if ( S[loss[i]] =='R' && mincap <=M){
            while (S[index] != 'L'){
                mincap = mincap + A[index];
                index--;
                if (index <0) {index = N-1;}
            }
        }

        result = result - min(mincap, M);
        //if (min > M)     {result =  result - M;}
        //else             {result = result - min;}
        //cout<< loss[i] <<" "<< mincap<< "\n";
    }
   // cout << "\n"<< "\n";


    cout << result << "\n";
}
