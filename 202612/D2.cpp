#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> P;
const int N=1e6+10,M=2e6+10;
int n,m,head[N],cnt,pa[N],dep[N],sz[N],q[N],ha[N],hb[N];
ll ans;
struct edge{
    int v,nxt;
}e[M];
struct hole{
    int u,v,nxt;
}w[N];
void add(int u,int v){
    e[++cnt]={v,head[u]};
    head[u]=cnt;
}
struct DSU{
    int fa[N],sz[N],rt[N],top;
    P st[N];
    void init(){
        for(int i=1;i<=n;++i){
            fa[i]=rt[i]=i;
            sz[i]=1;
        }
    }
    int find(int x){
        while(fa[x]!=x){
            x=fa[x];
        }
        return x;
    }
    void merge(int x,int y,bool save){
        x=find(x),y=find(y);
        if(x==y)return;
        int u=rt[x],v=rt[y];
        if(dep[u]>dep[v]){
            swap(x,y);
            swap(u,v);
        }
        ans+=(ll)sz[y]*(::sz[u]-::sz[v]);
        if(sz[x]<sz[y])swap(x,y);
        if(save)st[++top]={y,rt[x]};
        fa[y]=x;
        sz[x]+=sz[y];
        rt[x]=u;
    }
    void undo(){
        while(top){
            auto [y,u]=st[top--];
            int x=fa[y];
            sz[x]-=sz[y];
            rt[x]=u;
            fa[y]=y;
        }
    }
}dsu;
int main(){
    scanf("%d%d",&n,&m);
    for(int i=1;i<n;++i){
        int u,v;
        scanf("%d%d",&u,&v);
        add(u,v),add(v,u);
    }
    q[1]=1;
    int tail=1;
    for(int i=1;i<=tail;++i){
        int u=q[i];
        sz[u]=1;
        for(int j=head[u];j;j=e[j].nxt){
            int v=e[j].v;
            if(v==pa[u])continue;
            pa[v]=u;
            dep[v]=dep[u]+1;
            q[++tail]=v;
        }
    }
    for(int i=n;i;--i){
        int u=q[i];
        sz[pa[u]]+=sz[u];
        ans+=sz[u];
    }
    for(int i=1;i<=m;++i){
        char t;
        int u,v,l;
        scanf(" %c%d%d%d",&t,&u,&v,&l);
        int &p=(t=='A' || t=='a')?ha[l]:hb[l];
        w[i]={u,v,p};
        p=i;
    }
    dsu.init();
    for(int k=0;k<=n;++k){
        for(int i=ha[k];i;i=w[i].nxt){
            int u=dsu.rt[dsu.find(w[i].u)],v=w[i].v;
            while(dep[u]>dep[v]){
                dsu.merge(u,pa[u],false);
                u=dsu.rt[dsu.find(u)];
            }
        }
        ll pre=ans;
        for(int i=hb[k];i;i=w[i].nxt){
            dsu.merge(w[i].u,w[i].v,true);
        }
        printf("%lld\n",ans);
        dsu.undo();
        ans=pre;
    }
    return 0;
}
