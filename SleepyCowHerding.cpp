#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("herding.in", "r", stdin);
    freopen("herding.out", "w", stdout);
    int loc[3];
    for (int i=0; i<3; i++){
        cin >> loc[i];
    }
    sort(loc, loc+3);
    
    if (loc[0] == loc[1]-1 and loc[1] == loc[2]-1) cout<<0<<endl;
    
    else if (loc[0] == loc[1] -2 or loc[1] == loc[2] -2) cout << 1 << endl;

    else {
        cout << 2 << endl;
    }
    
    cout << max(loc[1]-loc[0]-1, loc[2]-loc[1]-1);
}