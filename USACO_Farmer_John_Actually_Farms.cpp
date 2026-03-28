#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>
#include <cmath>

using namespace std;
int main() {
    freopen("FJ.in", "r", stdin);
    freopen("FJ.out", "w", stdout);
    int T, N;
    cin >> T;


    for (int j = 0; j < T; ++j){

        cin >> N;
        vector<long long> H, G;
        vector<int>  Target;
        long long Height[N]={};
        long long Growth[N]={};    
        int input;
        long long input_long;

        for (int i = 0; i < N; ++i){
            cin >> input_long;
            H.push_back(input_long);
        }
         for (int i = 0; i < N; ++i){
            cin >> input_long;
            G.push_back(input_long);
        }
        for (int i = 0; i < N; ++i){
            cin >> input;
            Target.push_back(input);
        }
   
        if (N==1 && Target[0]==0){cout << 0 << "\n"; continue;}
        if (N==1 && Target[0]!=0){cout << -1 << "\n"; continue;}

        //for (int i = 0; i < N; ++i){
        //    cout<< H[i] <<" ";
        //}
        //cout << "\n";
/*
        cout << "H: ";
        for (int i = 0; i < H.size(); ++i){
            cout<< H[i] <<" ";
        }
        cout << "\n";

        cout << "G: ";
        for (int i = 0; i < G.size(); ++i){
            cout<< G[i] <<" ";
        }
        cout << "\n";

        cout << "Target: ";
        for (int i = 0; i < Target.size(); ++i){
            cout<< Target[i] <<" ";
        }
        cout << "\n";

*/
        for (int i = 0; i < N; ++i){
            Height[Target[i]] = H[i];
            Growth[Target[i]] = G[i];
        }
        
/*
        cout << "Height: ";
        for (int i = 0; i < N; ++i){
            cout<< Height[i] <<" ";
        }
        cout << "\n";

        cout << "Growth: ";
        for (int i = 0; i < N; ++i){
            cout<< Growth[i] <<" ";
        }
        cout << "\n";
*/

        long long result=0;
        vector<long long> min_day, max_day;
        min_day.clear();
        max_day.clear();

        for (int i = 0; i < N-1; ++i){
            if      ( (Growth[i] <= Growth[i+1]) && (Height[i] <= Height[i+1]) )  {result =-1; break;}
            else if ( (Growth[i] < Growth[i+1]) && (Height[i] > Height[i+1])   )  { max_day.push_back( (Height[i] - Height[i+1] +1) / ( Growth[i+1] - Growth[i])  );}
            else if ( (Growth[i] != Growth[i+1]))                                 { long long A=(Height[i+1] - Height[i] +1); long long B=( Growth[i] - Growth[i+1]); min_day.push_back( (A+B-1)/B );}
            else                                                                  { min_day.push_back( 0 );}
           // else if ( (Growth[i] != Growth[i+1]))                                 { min_day.push_back( ceil((float)((Height[i+1] - Height[i] +1) / ( Growth[i] - Growth[i+1])) ));}
        }


        cout << "min_day: ";
        for (int i = 0; i < min_day.size(); ++i){
            cout<< min_day[i] <<" ";
        }
        cout << "\n";

        cout << "max_day: ";
        for (int i = 0; i < max_day.size(); ++i){
            cout<< max_day[i] <<" ";
        }
        cout << "\n";
        cout << min_day.size();
        cout << "\n";

        if (result ==-1) {cout << result << "\n"; result=0; continue;}
        long long min;
        if(min_day.size() !=0){
            min= * std::max_element(min_day.begin(), min_day.end());
            if (min<0) {result=0;}
            else       {result = min;}
        }
        else {min=0; result=0;}

        if(max_day.size() !=0){
            int max= * std::min_element(max_day.begin(), max_day.end());
            if (max < min) {result=-1;}
            //cout << "min:" << min  << "max:"<< max << "\n";
            }
        cout << result << "\n";


    }
}
