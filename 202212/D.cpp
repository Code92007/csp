#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> P;
const int N=3e5+10;
int n,p[N],a[N],rt[N];
ll ans[N],sum[N];
set<P>s[N];
ll value(int id,set<P>::iterator it){
    ll d=1e9;
    if(it!=s[id].begin())d=min(d,(ll)it->first-prev(it)->first);
    if(next(it)!=s[id].end())d=min(d,(ll)next(it)->first-it->first);
    return d*d;
}
void add(int id,P v){
    auto it=s[id].lower_bound(v);
    if(it!=s[id].end())sum[id]-=value(id,it);
    if(it!=s[id].begin())sum[id]-=value(id,prev(it));
    it=s[id].insert(v).first;
    sum[id]+=value(id,it);
    if(next(it)!=s[id].end())sum[id]+=value(id,next(it));
    if(it!=s[id].begin())sum[id]+=value(id,prev(it));
}
int main(){
    scanf("%d",&n);
    for(int i=2;i<=n;++i){
        scanf("%d",&p[i]);
    }
    for(int i=1;i<=n;++i){
        scanf("%d",&a[i]);
        rt[i]=i;
    }
    for(int u=n;u>=1;--u){
        int x=rt[u];
        add(x,P(a[u],u));
        ans[u]=s[x].size()==1?0:sum[x];
        if(!p[u])continue;
        int y=rt[p[u]];
        if(s[x].size()>s[y].size())swap(x,y);
        for(auto &v:s[x]){
            add(y,v);
        }
        s[x].clear();
        rt[p[u]]=y;
    }
    for(int i=1;i<=n;++i){
        printf("%lld\n",ans[i]);
    }
    return 0;
}
