#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main() { // signed just allows code to store bigger numbers
  int N, M;
  cin >> N, M;
  vector<int> cows (N, 0);
  int input;
  for (int i = 0; i < M; ++i){
    cin >> input;
    cows.push_back(input);
  }
  //read in the data using for loop
  for (int i = 0; i < M; ++i){
    int cane;
    cin>>cane;
    int gap = 0;
    for(int j = 0; j < N; ++j){
      int eat = max(0, min(cows[j], cane) - gap);
      cows[j] += eat;
      gap += eat;
      if(gap >= cane) break;
    }
  }
  for (int i = 0; i < M; ++i){
    cout << cows[i] << endl;
}
}