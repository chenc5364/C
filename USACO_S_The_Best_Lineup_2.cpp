#include <bits/stdc++.h>
#include <cstdio>
#define pii pair<int, int>

using namespace std;

const int N = 2e5 + 5;
pii a[N];
int T, n, x;
 
bool cmp(const pii & a, const pii & b)
{
	if (a.first != b.first) { return a.first > b.first; }
	return a.second < b.second;
}
int main() {
    freopen("BL.in", "r", stdin);
    freopen("BL.out", "w", stdout);
   
ios::sync_with_stdio(false); 
	cin.tie(nullptr); 
	cin >> T;
	while (T--) {
		cin >> n;
        for(int i = 1; i < n+1; i++){
			cin >> x;
			a[i] = {x, i};
		}

  //debug
        cout <<"Read In :\n"; cout <<"data : ";for (int j = 1; j < n+1; ++j){ cout << a[j].first<<" ";} cout<<"\n";
							  cout <<"Index: ";for (int j = 1; j < n+1; ++j){ cout << a[j].second<<" ";} cout<<"\n";

		sort(a + 1, a + n + 1, cmp);

  //debug
        cout <<"After sort:\n"; cout <<"data : ";for (int j = 1; j < n+1; ++j){ cout << a[j].first<<" ";} cout<<"\n";
                                cout <<"Index: ";for (int j = 1; j < n+1; ++j){ cout << a[j].second<<" ";} cout<<"\n";


/* 
		for (int pre = 0, now = 1, i = 2; i <= n; i++) {
			if (a[now].second > a[i].second) {
				if (a[pre].second < a[i].second) {
					a[now].second = a[pre].second;
					break;
				}
			} else { pre = now, now = i; }
		}
 
		cout << a[1].first;
 
		for (int i = 2, Max = a[1].second; i <= n; i ++) {
			if (a[i].second >= Max) {
				cout << " " << a[i].first;
				Max = a[i].second;
			}
		}
 
		cout << endl;
*/
  }
 
	return 0;
}