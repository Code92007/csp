#include<bits/stdc++.h>
using namespace std;
const int N=105;
int n,m,p[N],t[N],ed[N],ls[N];
bool ok=1;
int main(){
    scanf("%d%d",&n,&m);
    for(int i=1;i<=m;++i){
        scanf("%d",&p[i]);
    }
    for(int i=1;i<=m;++i){
        scanf("%d",&t[i]);
        int st=ed[p[i]]+1;
        ed[i]=st+t[i]-1;
        if(ed[i]>n)ok=0;
        ls[i]=n-t[i]+1;
        printf("%d%c",st,i==m?'\n':' ');
    }
    if(!ok)return 0;
    for(int i=m;i>=1;--i){
        if(p[i])ls[p[i]]=min(ls[p[i]],ls[i]-t[p[i]]);
    }
    for(int i=1;i<=m;++i){
        printf("%d%c",ls[i],i==m?'\n':' ');
    }
    return 0;
}
