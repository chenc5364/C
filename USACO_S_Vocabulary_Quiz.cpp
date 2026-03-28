#include <bits/stdc++.h>
#include <cstdio>
#define repeat(x, a, b) for(int x = a; x <= b; x ++)
using namespace std;

const int N = 1e6 + 1; 
vector<int> g[N]; 
int n, x, d[N], l[N], bl[N], fa[N]; 

void dfs(int x) 
{
	if(g[x].size() == 0) {
		l[x] = 1; 
		return ; 
	}

	for(int i : g[x]) {
		d[i] = d[x] + 1; 
		dfs(i); 
		l[x] += l[i]; 
	}
	return ;
}

int main()
{
    freopen("VQ.in", "r", stdin);
    freopen("VQ.out", "w", stdout);
	cin >> n; 
	repeat(i, 1, n) {
		cin >> x;
		fa[i] = x; 
		g[x].push_back(i); 
	}

    //debug
    cout <<"Read In Fa[]:\n"; for (int j = 1; j < n+1; ++j){ cout << fa[j]<<" ";} cout<<"\n";
    cout <<"Read In  g[]:\n"; for (int i = 0; i < n+1; ++i){ cout<< i<<" : ";  for (int j = 0; j < g[i].size(); ++j){ cout << g[i][j]<<" ";} cout<<"\n";}

	dfs(0); 
	repeat(i, 0, n) { bl[i] = l[i]; }
	
    cout <<"Data  d[]:\n"; for (int j = 1; j < n+1; ++j){ cout << d[j]<<" ";} cout<<"\n";
    cout <<"Data  l[]:\n"; for (int j = 1; j < n+1; ++j){ cout << l[j]<<" ";} cout<<"\n";
    cout <<"Data  bl[]:\n"; for (int j = 1; j < n+1; ++j){ cout << bl[j]<<" ";} cout<<"\n";


/*
	while(cin >> x) {
		x = fa[x]; 
		if(-- l[x]) { cout << d[x] + 1 << endl;  }
		else {
			while(x && (l[fa[x]] -= bl[x]) == 0)
			{ x = fa[x]; }
			cout << d[x] << endl;
		}
	}
	return 0;
*/
}