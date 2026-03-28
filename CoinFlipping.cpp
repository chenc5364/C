#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin>>n;

    int grid[10][10];
    for (int i=0; i<n; i++){
        string input;
        cin >> input;
        for (int j=0; j<n; j++) {
            grid[i][j] = input[j] - '0'; //convert numbers from character form to integer form
        }
    }
    int answer = 0;
    for (int i = n-1; i>=0; --i){    //bottom right to top left
        for (int j=n-1; j>=0; --j){
            if (grid[i][j] == 1) {
                answer++;
                for (int x=0; x<=i; x++){  //flip from (0,0) to (i,j)
                    for (int y=0; y<=j; y++) {
                        if (grid[x][y] == 1) {   //flip 0 to 1 or 1 to 0
                            grid[x][y] = 0;
                        }
                        else {
                            grid[x][y] = 1;
                        }
                    }
                }
            }
        }
    }
    cout << answer;
}