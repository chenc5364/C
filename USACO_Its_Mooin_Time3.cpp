#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>
#include <cmath>

using namespace std;

int main() {
    freopen("MT3.in", "r", stdin);
    freopen("MT3.out", "w", stdout);
   
    int N,Q;
    string S;
    cin >> N >> Q; 
    cin >> S;
    int C[N][26]={};
    int start,end;

    for (int i = 0; i < N; ++i){
        if (i!=0){
            for (int j = 0; j < 26; ++j){C[i][j]=C[i-1][j];}       
        }
        C[i][S[i]-'a']++;
    }

//Check
    for (int i = 0; i < 26; ++i){
        for (int j = 0; j < N; ++j){
          cout << C[j][i];
          cout << " ";
        }
        cout <<"\n";
    }

    for (int i = 0; i < Q; ++i){
        cin >> start >> end;
        start--; end--;
        for (int j = 0; j < 26; ++j){
            if ( C[end][j]-C[max(0,start-1)][j]>1){
                for (int k=end; k>=start;--k){

                }
                }


            }

        }



    }

/*
    for (int i = 0; i < M; ++i){
        int counter=0;
        int result=0;
        cin >> s1 >> s2;
        for (int j = 0; j < N; ++j){
          if( win[j][s1] ==1 && win[j][s2] ==1 ){counter++;}
        }
        //cout<<"DEBUG: "<< s1<<s2<<counter<<"\n";
        if (counter !=0) {result = (N-counter)*2 + tgamma(counter+1);}
        else {result =0;}
        cout<< result <<"\n";

    }
*/


}