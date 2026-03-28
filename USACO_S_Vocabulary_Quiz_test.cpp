#include <bits/stdc++.h>
#include <cstdio>
using namespace std;
int main() {
    freopen("VQ.in", "r", stdin);
    freopen("VQ.out", "w", stdout);
   	int N; cin >> N;
	int p[N+1]={};
	int depth[N+1]={};
	int son[N+1]={};
	
	int temp;
    vector<int> M; 
    p[0]=-1;
	for(int i = 1; i < N+1; i++){
		cin >> p[i];
		depth[i]=depth[p[i]]+1;
		son[p[i]]++;
	} 



    //debug
    //cout <<"Read In :\n"; for (int j = 1; j < N+1; ++j){ cout << P[j]<<" ";} cout<<"\n";
    //debug
    cout <<"p       :\n"; cout <<"data : ";      for (int j = 1; j < N+1; ++j){ cout << p[j]<<" ";} cout<<"\n";
    cout <<"depth   :\n"; cout <<"data : ";      for (int j = 1; j < N+1; ++j){ cout << depth[j]<<" ";} cout<<"\n";    
    cout <<"son     :\n"; cout <<"data : ";      for (int j = 0; j < N+1; ++j){ cout << son[j]<<" ";} cout<<"\n";    


}