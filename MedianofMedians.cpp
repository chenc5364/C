#include <bits/stdc++.h>
using namespace std;
int main() {
    int N; cin >> N;
    int median[N];
    for (int i=0; i<N; i++)  {
        int temp[N];
        for (int j=0; j<N; j++){
            cin >> temp[j];
        }
        sort(temp+0, temp+N);
        int center_value = temp [N/2];
        median[i]=center_value;
    }
    sort (median,median+N);
    cout<<median[N/2];
}
