#include <bits/stdc++.h>
#include <cstdio>
using namespace std;
int main() {
    freopen("BL.in", "r", stdin);
    freopen("BL.out", "w", stdout);
    int input, total=0;
    int N,T;
    
    cin >> T;
    for (int i = 0; i < T; ++i){
        cin >> N;
        vector<pair<int,int>> v; 
        int input;
        int count=1;  
        vector<int> result; 
        int p=0;
        int p_prev=0;
 //       vector<long long> A;
 //       vector<int> Value;
        
        for (int j = 0; j < N; ++j){
                cin>>input; 
                v.push_back({input,j});
            }
            
        //debug
        cout <<"Read In:\n"; for (int j = 0; j < N; ++j){ cout <<"("<< v[j].first<<", "<<v[j].second<<")"<<"\n";}
        sort(v.begin(), v.end());
        //debug
        cout <<"After sortin:\n"; for (int j = 0; j < N; ++j){ cout <<"("<< v[j].first<<", "<<v[j].second<<")"<<"\n";}
        //
              v.push_back({0,0});
         for (int j = N-1; j >= 1; --j){
                //cout<<"DEBUG: "<<"i= "<<i<<" "<<"j= "<<j<<" "<<v[j].second<<" "<<v[j-1].second<<" "<<v[j].first<<"\n";
                p= v[j].second;
                p_prev= v[j-1].second;

                if (v[j].first == v[j-1].first) {p_prev= v[j-1].second;}


                if (v[j].second < v[j-1].second || v[j].first == v[j-1].first) {result.push_back(v[j].first);}
                else if (v[j].first == v[j-1].first) {result.push_back(v[j].first);}

                else if (count==1 && v[j+1].second <= v[j-1].second)  {result.push_back(v[j].first); count--;}
                else {result.push_back(v[j].first); break;}
                if (j==1) {result.push_back(v[0].first);}

            }       

        for (int j = 0; j < result.size(); ++j){
                cout<<result[j]<<" "; 
            }
        cout <<"\n";
    }
   }
