#include <bits/stdc++.h>
using namespace std;
int main() {
    int N; cin >> N;
    vector<int> lockers(1001,0); //index 0-1000
    for (int i=0; i<N; i++){
        int s, t, b;
        cin>>s>>t>>b;
        for (int j=s; j<t; j++){ //for each minute in interval s-t
            lockers[j] +=b;// add b to each minute to symoblize how many lockers that the cow is taking
        }
    }
    int maximum = 0;
    for (int i=0; i<1000; i++){
        maximum = max(maximum, lockers[i]); //find the max number of lockers in each time
    }
    cout<<maximum;
}