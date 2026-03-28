#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n; cin>>n;

    vector<int> x(n);  //x-coordinate
    vector<int> y(n); // y-coordinate
    for (int i=0; i<n; i++) {
        cin >> x[i] >> y[i];
    }
    int maxarea = 0;
    for (int i=0; i<n; i++){
        for (int j=0; j<n; j++){
            for (int h=0; h<n; h++){
                if (y[i] == y[j] && x[i] == x[h]){
                    int arr = abs(x[j] - x[i]) * abs(y[h] - y[i]);
                    maxarea = max(arr, maxarea);
                }
            }
        }
    }
    cout << maxarea;
}