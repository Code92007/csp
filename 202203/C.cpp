#include<bits/stdc++.h>
using namespace std;
const int N=1005;
int n,m,g,l[N],cnt[N];
set<int>app[N],area[N];
int choose(int na,int pa,int paa){
    int ans=0;
    for(int i=1;i<=n;++i){
        if(na && l[i]!=na)continue;
        if(pa && !area[l[i]].count(pa))continue;
        if(paa && app[i].count(paa))continue;
        if(!ans || cnt[i]<cnt[ans])ans=i;
    }
    return ans;
}
int main(){
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;++i){
        scanf("%d",&l[i]);
    }
    scanf("%d",&g);
    while(g--){
        int f,a,na,pa,paa,paar;
        scanf("%d%d%d%d%d%d",&f,&a,&na,&pa,&paa,&paar);
        for(int i=1;i<=f;++i){
            int u=choose(na,pa,paa);
            if(!u && !paar)u=choose(na,pa,0);
            if(u){
                ++cnt[u];
                app[u].insert(a);
                area[l[u]].insert(a);
            }
            printf("%d%c",u,i==f?'\n':' ');
        }
    }
    return 0;
}
