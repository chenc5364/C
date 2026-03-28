#include <bits/stdc++.h>
using namespace std;

int main() {
	freopen("MR.in", "r", stdin);
    freopen("MR.out", "w", stdout);

    int T; cin >> T;
    while (T--) {
        int N, M; cin >> N >> M;
        vector<long long> l(N+1), r(N+1);
        for (int i=1;i<=N;i++) cin >> l[i];
        for (int i=1;i<=N;i++) cin >> r[i];

        vector<char> hasE(N+1,0), hasF(N+1,0);
        vector<long long> zE(N+1,0), valF(N+1,0);
        bool bad = false;

        while (M--) {
            int x,y; long long z; cin >> x >> y >> z;
            if (x>y) swap(x,y);
            if (x==y) {
                if (z&1) { bad=true; continue; } long long v=z/2;
                if (hasF[x] && valF[x]!=v) bad=true;
                else hasF[x]=1, valF[x]=v;
            } else {
                if (y!=x+1) { bad=true; continue; }
                if (hasE[x] && zE[x]!=z) bad=true;
                else hasE[x]=1, zE[x]=z;
            }
        }

        if (bad) { cout << -1 << "\n"; continue; }

        long long ans = 0;
        for (int L=1; L<=N; ) {
            int R=L;
            while (R<N && hasE[R]) R++;

            int len = R-L+1;
            vector<long long> s(len), b(len);

            long long S=1, B=0; // a = S*t + B, where t = a_L
            for (int i=0;i<len;i++) {
                s[i]=S; b[i]=B;
                int k=L+i;
                if (k<R) { //  k-(k+1)
                    long long z=zE[k];
                    S=-S; B=z-B;
                }
            }

            bool known=false; long long t=0;
            for (int i=0;i<len;i++) {
                int k=L+i;
                if (!hasF[k]) continue;
                long long cand = (s[i]==1)? (valF[k]-b[i]) : (b[i]-valF[k]);
                if (!known) known=true, t=cand;
                else if (t!=cand) bad=true;
            }
            if (bad) break;

            if (known) {
                for (int i=0;i<len;i++) {
                    int k=L+i;
                    long long a = s[i]*t + b[i];
                    ans += (l[k]<=a && a<=r[k]);
                }
            } else {
                vector<pair<long long,int>> ev; ev.reserve(2*len);
                for (int i=0;i<len;i++) {
                    int k=L+i;
                    long long lo, hi;
                    if (s[i]==1) lo=l[k]-b[i], hi=r[k]-b[i];
                    else lo=b[i]-r[k], hi=b[i]-l[k];
                    ev.push_back({lo, +1});
                    ev.push_back({hi+1, -1}); // difference array 
                }
                sort(ev.begin(), ev.end());
                long long cur=0, best=0;
                for (int p=0;p<(int)ev.size();) {
                    long long x=ev[p].first; int d=0;
                    while (p<(int)ev.size() && ev[p].first==x) d+=ev[p++].second;
                    cur+=d; best=max(best,cur);
                }
                ans += best;
            }

            L = R+1;
        }

        cout << (bad ? -1 : ans) << "\n";
    }
    //return 0;
}