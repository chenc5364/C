#include <bits/stdc++.h>
using namespace std;
//include <string>

int main() {
    int N;
    int K;
    cin >> N >> K;
    int array[N]; //initalize array of length N
    for (int i = 0; i < N; ++i) {
        cin >> array[i];
    }
    int counter = 0;
    for (int i = 0; i < N; ++i) {
        if (array[i] >= array[K-1] and array[i] > 0) {
            counter = counter + 1;
        }
    }
    cout << counter << "";
    return 0;
}