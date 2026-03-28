#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>

using namespace std;

int main() {
    //freopen("MT.in", "r", stdin);
    //freopen("MT.out", "w", stdout);
   
    int N,F;
    std::string S;
    vector<string> trash_key;
    string str;
    cin >> N >>F;
    cin >> S;

    map<string, vector<int>> moomap;

if (F==1){
    for (int i = 0; i < N-2; ++i){
        if (S[i]!=S[i+1] && S[i+1]!=S[i+2] && S[i]!=S[i+2]) { str.clear(); str+=S[i];str+=S[i+1];str+=S[i+1], moomap[str]={0};
                                                              str.clear(); str+=S[i];str+=S[i+2];str+=S[i+2], moomap[str]={0};
                                                            }
        if (S[i]!=S[i+1] && S[i+1]==S[i+2]                ) { str.clear(); str+=S[i];str+=S[i+1];str+=S[i+2], moomap[str]={0};}
        if (S[i]!=S[i+1] && S[i+1]!=S[i+2] && S[i]==S[i+2]) { str.clear(); str+=S[i];str+=S[i+1];str+=S[i+1], moomap[str]={0};}
        if (S[i]==S[i+1] && S[i+1]!=S[i+2]                ) { str.clear(); str+=S[i];str+=S[i+2];str+=S[i+2], moomap[str]={0};}
        if (S[i]==S[i+1] && S[i+1]==S[i+2]                ) { 
            for (char m='a';m<='z';m++){ 
                if (m!=S[i+1]){str.clear(); str+=m;str+=S[i+1];str+=S[i+2], moomap[str]={0};}
            }
        }
    }
}

else{
    for (int i = 0; i < N-2; ++i){
        if (S[i+1]==S[i+2] && S[i]!=S[i+1]) { moomap[S.substr(i,3)].push_back(i);}
    }

/*
    for (auto key : moomap){
        cout<< key.first <<" -> ";
        for (int i=0; i< key.second.size(); ++i){
            cout<< key.second[i]<<" ";
        }
    }
    cout <<"\n";
*/
    for (auto key : moomap){
        if (key.second.size() < F-1) { trash_key.push_back(key.first);}
    }

    for (int i=0; i< trash_key.size(); ++i){
        moomap.erase(trash_key[i]);
    }

/*
    for (auto key : moomap){
        cout<< key.first <<" -> ";
        for (int i=0; i< key.second.size(); ++i){
            cout<< key.second[i]<<" ";
        }
    }
    cout <<"\n";
*/
    trash_key.clear();

    for (auto key : moomap){
        std::string S_copy;
        S_copy = S;
        int match=0;
        if (key.second.size() == F-1) { 
            for (int i=0; i< key.second.size(); ++i){
                S_copy[key.second[i]] ='0';
                S_copy[key.second[i]+1] ='0';
                S_copy[key.second[i]+2] ='0';
            }
    
            //cout << S_copy <<"\n";

            for (int i=0; i<N-2; ++i){
                if ( S_copy[i]  ==key.first[0] && S_copy[i+1]==key.first[1] && S_copy[i+2]!='0' ||
                     S_copy[i+1]==key.first[1] && S_copy[i+2]==key.first[2] && S_copy[i]  !='0' ||
                     S_copy[i]==key.first[0]   && S_copy[i+2]==key.first[2]                  ) {
                     //cout << "Match found: Key="<<key.first<<" " << S_copy[i]<<S_copy[i+1] << S_copy[i+2]<<"\n";
                     match =1; break;
                }
            }
            if (match==0){trash_key.push_back(key.first);}
        }
    }

    for (int i=0; i< trash_key.size(); ++i){
        moomap.erase(trash_key[i]);
    }
 }


    cout << moomap.size()<<"\n";
    for (auto key : moomap){
        cout<< key.first <<"\n";
    }
 

}
