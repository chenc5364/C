#include <bits/stdc++.h>
using namespace std;
//include <string>

int main() {
    int num;
    int i,j;
    for (i = 0; i < 5; ++i) { // rows
        for (j = 0; j < 5; ++j) { //columns
            cin >> num;
            if (num == 1){
                cout << abs(i-2)+abs(j-2);
                break;
            }
        }
    }
}