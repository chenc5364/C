#include <bits/stdc++.h>
using namespace std;
int main() {
    vector<int> list(7);
    for (int i = 0; i<7; i++){
        cin >> list[i];
    }
    sort(list.begin(), list.end());
    int A = list[0];
    int B = list[1];
    int C = list[2];
    cout << A << " " << B << " " << C;
}