#include <bits/stdc++.h>
using namespace std;
int main() {
    int a, b, c;
    cin >> a >> b >> c;
    vector<string> grid(a);
    for (int i=0; i<a; i++){
        cin >> grid[i];
    }
    for (int i=0; i<a; i++){ //repeat rows c times
        for (int j=0; j<c; j++){
            string line = "";
            
            for (int k=0; k<b; k++){  //repeat columns c times
                for (int l=0; l<c; l++){
                    line += grid[i][k];
                }
            }
            cout << line << endl;
        }
    }
}