#include <bits/stdc++.h>
using namespace std;

vector<vector<pair<int,long long>>> g;
vector<char> vis, Fixed;
vector<int> sign;
vector<long long> base, fixv, Lr, Rr;
bool ok;

void dfs(int u, vector<int>& comp){
    vis[u]=1; comp.push_back(u);
    for(auto [v,z]: g[u]){
        int ns=-sign[u]; long long nb=z-base[u];
        if(!vis[v]) sign[v]=ns, base[v]=nb, dfs(v, comp);
        else if(sign[v]!=ns || base[v]!=nb) ok=false;
        if(!ok) return;
    }
}

int main(){
	//freopen("MR.in", "r", stdin);
    //freopen("MR.out", "w", stdout);

    int T; cin>>T;
    while(T--){
        int N,M; cin>>N>>M;
        Lr.assign(N+1,0); Rr.assign(N+1,0);
        for(int i=1;i<=N;i++) cin>>Lr[i];
        for(int i=1;i<=N;i++) cin>>Rr[i];

        g.assign(N+1, {});
        Fixed.assign(N+1,0); fixv.assign(N+1,0);
        ok=true;

        for(int k=0;k<M;k++){
            int x,y; long long z; cin>>x>>y>>z;
            if(!ok) continue;
            if(x==y){
                if(z&1) ok=false;
                else{
                    long long v=z/2;
                    if(Fixed[x] && fixv[x]!=v) ok=false;
                    Fixed[x]=1; fixv[x]=v;
                }
            }else g[x].push_back({y,z}), g[y].push_back({x,z});
        }
        if(!ok){ cout<<-1<<"\n"; continue; }

        vis.assign(N+1,0); sign.assign(N+1,0); base.assign(N+1,0);
        long long result=0;

        for(int st=1; st<=N && ok; st++) if(!vis[st]){
            vector<int> comp;
            sign[st]=1; base[st]=0;
            dfs(st, comp);
            if(!ok) break;

            bool isT=false; long long t=0;
            for(int u: comp) if(Fixed[u]){
                long long cand = (sign[u]==1 ? fixv[u]-base[u] : base[u]-fixv[u]);
                if(!isT) isT=true, t=cand;
                else if(t!=cand) { ok=false; break; }
            }
            if(!ok) break;

            if(isT){
                for(int u: comp){
                    long long au=(long long)sign[u]*t+base[u];
                    result += (Lr[u]<=au && au<=Rr[u]);
                }
            }else{
                vector<pair<long long,int>> ev; ev.reserve(2*comp.size());
                for(int u: comp){
                    long long lo,hi;
                    if(sign[u]==1) lo=Lr[u]-base[u], hi=Rr[u]-base[u];
                    else lo=base[u]-Rr[u], hi=base[u]-Lr[u];
                    ev.push_back({lo, +1});
                    ev.push_back({hi+1, -1});
                }
                sort(ev.begin(), ev.end());
                long long cur=0,best=0;
                for(auto &e: ev) best=max(best, cur+=e.second);
                result += best;
            }
        }

        cout << (ok ? result : -1) << "\n";
    }
   // return 0;
}