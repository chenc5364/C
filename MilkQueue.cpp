#include <bits/stdc++.h>
using namespace std;
int main() {
    int n; cin >> n;
    vector<pair<int, int>> cows(n); // (arrival time, milking time)

    for (int i = 0; i < n; ++i)
        cin >> cows[i].first >> cows[i].second;
    sort(cows.begin(), cows.end());
    
    int timern = 0;
    for (int i=0; i<n; i++){
        int arrival_time = cows[i].first;
        int milking_time = cows[i].second;
        if (timern < arrival_time){ //if he is done milking before the current cow arrives
            timern = arrival_time;  //this kinda decreases the number of times you loop, b/c you skip immediantly to the next time
        } //basically if the if statement is satisfied, then you must set the current time to the arrival time of the nex cow
        timern += milking_time;
    }
    cout<< timern;
}