#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>
using namespace std;
int main() {
    //freopen("moo.in", "r", stdin);
    //freopen("moo.out", "w", stdout);
    int N, F; cin >> N >> F;
    string M; cin >> M;
    map<string, vector<int>> mapmoo;
    string temp = {};
    for (int i=0; i<N-2; i++){
        if (M[i] != M[i+1] and M[i+1] == M[i+2]){
            mapmoo[M.substr(i,3)].push_back(i);
        }
    }
    vector<string> badkey;
    for (auto key: mapmoo){
        if (key.second.size() < F-1){
            badkey.push_back(key.first);
        }
    }
    for (int i=0; i<badkey.size(); i++){
        mapmoo.erase(badkey[i]);
    }
    badkey.clear();
    if (F != 1) {
        for (auto key: mapmoo) {
            string m2 = M;
            if (key.second.size() == F-1) {
                for (int i=0; i<key.second.size(); i++) {
                    m2[key.second[i]] = '0';
                    m2[key.second[i]+1] = '0';
                    m2[key.second[i]+2] = '0';
                }
            }
            int match = 0;
            for (int i=0; i<N-2; i++) {
                if(m2[i]==key.first[0] and m2[i+1]==key.first[1] and m2[i+2] != '0' or m2[i]==key.first[0] and m2[i+2] == key.first[2] or m2[i+1]==key.first[1] and m2[i+2]==key.first[2] and m2[i] != '0') {
                    match = 1; break;
                }
            }
            if (match == 0){
                badkey.push_back(key.first);
            }
        }
        for (int i=0; i<badkey.size(); i++){
            mapmoo.erase(badkey[i]);
        }
    }
    
    else {
        for (int i=0; i<N-2; i++){
            temp = {};
            if (M[i]!=M[i+1]and M[i+1]!=M[i+2]){temp = temp + M[i]+M[i+1]+M[i+1]; mapmoo[temp] = {0};
                                                temp = temp + M[i]+M[i+2]+M[i+2]; mapmoo[temp] = {0};}
            if (M[i]==M[i+1]and M[i+1]!=M[i+2]){temp = temp + M[i]+M[i+2]+M[i+2]; mapmoo[temp] = {0};}
            if (M[i]!=M[i+1] and M[i+1]== M[i+2]){temp = temp + M[i]+M[i+1]+M[i+2]; mapmoo[temp] = {0};}
            if (M[i]!=M[i+1] and M[i]==M[i+2]){temp = temp + M[i]+M[i+1]+M[i+1]; mapmoo[temp] = {0};}
            if (M[i]==M[i+1] and M[i+1]==M[i+2]) {
                for (char j='a'; j<='z'; j++) {
                    temp = {};
                    if (j!=M[i]) {
                        temp = temp + j +M[i+1]+M[i+2]; mapmoo[temp] = {0};
                    }   
                }
            }
        }
        //for (char i='a'; i<='z'; i++) {
            
        //}
    }    
    
    cout << mapmoo.size()<<endl;
    for (auto key: mapmoo) {
        cout << key.first << endl;
    }

}