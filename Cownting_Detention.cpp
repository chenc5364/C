#include <bits/stdc++.h>
using namespace std;
int main() {
    //freopen("mixmilk.in", "r", stdin);
    //freopen("mixmilk.out", "w", stdout);
    int x , y;
    cin >> x >> y;
    int array[10];
    for (int i=0; i<10; i++){
        array[i] = 0;
    }
    for (int i = x; i<=y; i++) {
        int num; num = i;
        while (num > 0) {
            array[num%10] += 1;
            num /= 10;
        }
    }
    for (int i = 0; i<9; i++) {
        cout << array[i] << " ";
    }
    int size = sizeof(array) / sizeof(array[0]);
    cout << array[size-1];
}