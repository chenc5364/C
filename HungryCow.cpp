#include <bits/stdc++.h>
using namespace std;
int main() {
    //use long long b/c values are too large
    int N;
    long long T;
    cin >> N >> T;

    vector<long long> d(N), b(N);
    for (int i = 0; i < N; i++) {
        cin >> d[i] >> b[i];
    }
    
    long long carrots = 0, eaten = 0, prev = 0;
    for (int i = 0; i < N; i++) {
        long long days = d[i] - prev;
        long long eat = min(carrots, days);
        eaten += eat;
        carrots -= eat;

        carrots += b[i];
        prev = d[i];
    }

    long long days_left = T - prev + 1;
    eaten += min(carrots, days_left);

    cout << eaten;    
}