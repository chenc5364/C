#include <bits/stdc++.h>
using namespace std;
int main() {
    int x; int n; cin >> n >> x;
    vector <int> acorns(n);
    for (int i=0; i<n; i++){
        cin >> acorns[i];
    }
    sort(acorns.begin(), acorns.end());
    int counter = 0;
    for (int i=0;i<n;i++){
        for (int j=0; j<n; j++){
            if (acorns[j] - acorns[i] <= x) counter = max(counter, j-i+1);
            else {
                break;
            }
        }
    }
    cout<<counter<<endl;
}
