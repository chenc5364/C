#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    //freopen("CL.in", "r", stdin);
    //freopen("CL.out", "w", stdout);
    int T, C;
    cin >> T >> C;
    while (T--) {
        int N; cin >> N;
        string Ls, Rs; cin >> Ls >> Rs;

        vector<int> L(N), R(N);
        long long out[2]={0,0}, in[2]={0,0}, cross=0, xr=0;
        for (int i=0;i<N;i++){
            L[i] = (Ls[i]=='N'); R[i] = (Rs[i]=='N');
            out[L[i]]++; in[R[i]]++;
            cross += (L[i]!=R[i]);
            xr ^= R[i];
        }

        bool exist_0 = out[0]+in[0], exist_1 = out[1]+in[1];
        bool ok = (out[0]==in[0] && out[1]==in[1] && xr==0 && !(exist_0 && exist_1 && cross==0));

        if (!ok){ cout << "NO\n"; continue; }
        cout << "YES\n";
        if (!C) continue;

        vector<int> g0, g1; g0.reserve(out[0]); g1.reserve(out[1]);
        for (int i=0;i<N;i++) (L[i]? g1 : g0).push_back(i);

        int s = g0.empty(); // 0 if possible else 1
        int p0=0,p1=0;
        vector<int> V(1,s), stE(1,-1), cyc; cyc.reserve(N);

        auto nextEdge = [&](int v)->int{
            if(!v){ if(p0<(int)g0.size()) return g0[p0++]; }
            else   { if(p1<(int)g1.size()) return g1[p1++]; }
            return -1;
        };

        while(!V.empty()){
            int v=V.back();
            int e=nextEdge(v);
            if(e!=-1){
                V.push_back(R[e]);
                stE.push_back(e);
            } else {
                V.pop_back();
                int ee=stE.back(); stE.pop_back();
                if(ee!=-1) cyc.push_back(ee);
            }
        }
        reverse(cyc.begin(),cyc.end());

        vector<int> f(N,0);
        int cur=0;
        for(int e:cyc){ f[e]=cur; cur^=R[e]; }

        for(int i=0;i<N;i++){ if(i) cout<<' '; cout<<cyc[i]+1; }
        cout<<"\n";
        for(int e:cyc) cout<<(f[e]?'N':'J');
        cout<<"\n";
    }
}
