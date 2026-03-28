#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    //freopen("DI.in", "r", stdin);
    //freopen("DI.out", "w", stdout);

    int N, C;
    cin >> N >> C;

    vector<int> f(C+1), p(N+1);
    for(int j=1;j<=C;j++) cin >> f[j];
    for(int i=1;i<=N;i++) cin >> p[i];

    vector<vector<int>> cand(C+1);
    for(int r=1;r<=N;r++){
        int ni; cin >> ni;
        while(ni--){
            int c; cin >> c;
            cand[c].push_back(r);
        }
    }
    for(int j=1;j<=C;j++) sort(cand[j].begin(), cand[j].end());

    vector<int> ptr(C+1,0), owner(N+1,0), cnt(C+1,0);
    vector<char> alive(N+1,1), inq(C+1,0);
    long long ans = 0;
    deque<int> q;

    auto need = [&](int j){
        if(!inq[j] && cnt[j] < f[j]) inq[j]=1, q.push_back(j);
    };

    auto take = [&](int j)->int{
        auto &v = cand[j];
        while(ptr[j] < (int)v.size()){
            int r = v[ptr[j]++];
            if(!alive[r]) continue;
            int o = owner[r];
            if(o==0 || o>j) return r;   
        }
        return -1;
    };

    auto fill = [&](){
        while(!q.empty()){
            int j=q.front(); q.pop_front(); inq[j]=0;
            while(cnt[j] < f[j]){
                int r = take(j);
                if(r==-1) break;
                int o = owner[r];
                if(o){
                    cnt[o]--; ans -= r;
                    need(o);
                }
                owner[r]=j;
                cnt[j]++; ans += r;
            }
        }
    };

    for(int j=1;j<=C;j++) need(j);
    fill();

    for(int i=0;i<N;i++){
        cout << ans << "\n";
        if(i==N-1) break;

        int r = p[i+1];
        if(alive[r]){
            alive[r]=0;
            int o = owner[r];
            if(o){
                owner[r]=0;
                cnt[o]--; ans -= r;
                need(o);
            }
        }
        fill();
    }
}