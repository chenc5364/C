#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("mixmilk.in", "r", stdin);
    freopen("mixmilk.out", "w", stdout);
    int milk[3]; int capacity[3];
    for (int i=0; i<3; i++) {
        cin >> capacity[i] >> milk[i];
    }
    for (int i=0; i<100; i++) {
        int index1 = (i)%3; //indexes
        int index2 = (i+1)%3;
        
        int remainingspace = capacity[index2] - milk[index2]; //remaining space in the bucket being poured into
        int pouramount = min(remainingspace, milk[index1]); // how much milk should be poured into the new bucket
        
        milk[index1] -= pouramount;
        milk[index2] += pouramount;
    }
    for (int i=0; i<3; i++) {
        cout << milk[i] << endl;
    }
}