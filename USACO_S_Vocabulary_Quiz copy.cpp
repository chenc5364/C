#include <bits/stdc++.h>
#include <cstdio>
using namespace std;
int main() {
    //freopen("VQ.in", "r", stdin);
    //freopen("VQ.out", "w", stdout);
   	int N; cin >> N;
	int P[N+1]={};
	int G[N+1]={};
	int temp;
    vector<int> M; 

	for(int i = 1; i < N+1; i++) cin >> P[i];

    //debug
    //cout <<"Read In :\n"; for (int j = 1; j < N+1; ++j){ cout << P[j]<<" ";} cout<<"\n";

	while(cin >> temp){
        M.push_back(temp);
		G[P[temp]]++;                         
	}

	    //debug
       // cout <<"M       :\n"; cout <<"data : ";      for (int j = 0; j < M.size(); ++j){ cout << M[j]<<" ";} cout<<"\n";
       // cout <<"G       :\n"; cout <<"data : "<<"\n";for (int j = 0; j < N+1; ++j){ cout << j <<" : "<< G[j] <<"\n";} cout<<"\n";    

	for (int j = 0; j < M.size()-1; ++j){
		if ( P[M[j]] !=0 && G[P[M[j]]] >1) {cout << 2 <<"\n";}
		else {cout << 1 <<"\n";}
		G[P[M[j]]]--;
		}
		cout << 0; 


}