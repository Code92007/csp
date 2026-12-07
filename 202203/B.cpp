#include<bits/stdc++.h>
using namespace std;
const int N=2e5+10;
int n,m,k,d[N];
int main(){
    scanf("%d%d%d",&n,&m,&k);
    for(int i=1;i<=n;++i){
        int t,c;
        scanf("%d%d",&t,&c);
        int l=max(1,t-k-c+1),r=t-k;
        if(l<=r){
            ++d[l];
            --d[r+1];
        }
    }
    for(int i=1;i<N;++i){
        d[i]+=d[i-1];
    }
    while(m--){
        int q;
        scanf("%d",&q);
        printf("%d\n",d[q]);
    }
    return 0;
}
