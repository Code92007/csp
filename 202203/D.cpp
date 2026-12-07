#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,int> P;
const int N=1e5+10;
int n,m,ans,iso,to[N];
map<pair<int,int>,ll>w;
set<P>s[N];
struct node{
    int u,v;
    ll x;
};
vector<node>out[N];
bool paired(int u){
    return to[u] && to[to[u]]==u;
}
void change(int u,int v,ll x){
    ans-=paired(u);
    if(to[v]!=u)ans-=paired(v);
    iso-=(to[u]==0)+(to[v]==0);
    int a=min(u,v),b=max(u,v);
    ll &old=w[{a,b}];
    if(old){
        s[u].erase(P(-old,v));
        s[v].erase(P(-old,u));
    }
    old+=x;
    if(old){
        s[u].insert(P(-old,v));
        s[v].insert(P(-old,u));
    }
    to[u]=s[u].empty()?0:s[u].begin()->second;
    to[v]=s[v].empty()?0:s[v].begin()->second;
    iso+=(to[u]==0)+(to[v]==0);
    ans+=paired(u);
    if(to[v]!=u)ans+=paired(v);
}
int main(){
    scanf("%d%d",&n,&m);
    iso=n;
    for(int day=1;day<=m;++day){
        for(auto &[u,v,x]:out[day]){
            change(u,v,-x);
        }
        int k;
        scanf("%d",&k);
        while(k--){
            int u,v,y;
            ll x;
            scanf("%d%d%lld%d",&u,&v,&x,&y);
            change(u,v,x);
            if(day+y<=m)out[day+y].push_back({u,v,x});
        }
        scanf("%d",&k);
        while(k--){
            int u;
            scanf("%d",&u);
            printf("%d\n",to[u]);
        }
        int p,q;
        scanf("%d%d",&p,&q);
        if(p)printf("%d\n",iso);
        if(q)printf("%d\n",ans);
    }
    return 0;
}
