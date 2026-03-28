#include<bits/stdc++.h>
using namespace std;
int n,p[1000005],w,son[1000005],dep[1000005];
int main(){
freopen("VQ.in", "r", stdin);
freopen("VQ.out", "w", stdout);

cin>>n;
p[0]=-1;
for(int i=1;i<=n;i++){
scanf("%d",&p[i]);
dep[i]=dep[p[i]]+1;
son[p[i]]++;
}
    cout <<"p       :\n"; cout <<"data : ";      for (int j = 1; j < n+1; ++j){ cout << p[j]<<" ";} cout<<"\n";
    cout <<"depth   :\n"; cout <<"data : ";      for (int j = 1; j < n+1; ++j){ cout << dep[j]<<" ";} cout<<"\n";    
    cout <<"son     :\n"; cout <<"data : ";      for (int j = 0; j < n+1; ++j){ cout << son[j]<<" ";} cout<<"\n";   

while(scanf("%d",&w)){
    int t=w;
    while(1){
        if(p[t]==-1) break;
        if(son[p[t]]!=1) break;
        t=p[t];
    }

    if(t==0){
        printf("0\n");
        break;
    }
    else printf("%d\n",dep[t]);
    son[p[t]]--;
}

return 0;

}