#include<bits/stdc++.h>
using namespace std;
typedef pair<int,int> P;
const int N=1e5+10;
int n,X,k,m,ans,ver[N];
bool station[N],done[N];
vector<P>watch[N];
vector<int>path;
mt19937 rng(random_device{}());
namespace HLD{
    int tim,fa[N],dep[N],sz[N],son[N],top[N],dfn[N],at[N],ord[N];
    vector<int>g[N];
    void build(){
        int cnt=1;
        ord[1]=1;
        for(int i=1;i<=cnt;++i){
            int u=ord[i];
            sz[u]=1;
            for(int &v:g[u]){
                if(v==fa[u])continue;
                fa[v]=u;
                dep[v]=dep[u]+1;
                ord[++cnt]=v;
            }
        }
        for(int i=n;i>1;--i){
            int u=ord[i],p=fa[u];
            sz[p]+=sz[u];
            if(sz[u]>sz[son[p]])son[p]=u;
        }
        vector<P>st;
        st.push_back(P(1,1));
        while(!st.empty()){
            P p=st.back();
            st.pop_back();
            for(int u=p.first;u;u=son[u]){
                top[u]=p.second;
                dfn[u]=++tim;
                at[tim]=u;
                for(int &v:g[u]){
                    if(fa[v]==u && v!=son[u]){
                        st.push_back(P(v,v));
                    }
                }
            }
        }
    }
    int lca(int u,int v){
        while(top[u]!=top[v]){
            if(dep[top[u]]<dep[top[v]]){
                swap(u,v);
            }
            u=fa[top[u]];
        }
        return dep[u]<dep[v]?u:v;
    }
    int dist(int u,int v){
        return dep[u]+dep[v]-2*dep[lca(u,v)];
    }
}
using namespace HLD;
struct info{
    int pre,suf,cnt,first,last;
    bool cut;
};
info merge(info a,info b){
    info c;
    c.pre=a.cut?a.pre:a.pre+b.pre;
    c.suf=b.cut?b.suf:a.suf+b.suf;
    c.cnt=a.cnt+b.cnt+(a.suf && b.pre);
    c.first=a.first?a.first:b.first;
    c.last=b.last?b.last:a.last;
    c.cut=a.cut || b.cut;
    return c;
}
info reverse(info a){
    swap(a.pre,a.suf);
    swap(a.first,a.last);
    return a;
}
struct segtree{
    struct node{
        int l,r;
        info v;
    }e[N*4];
    void pushup(int p){
        e[p].v=merge(e[p*2].v,e[p*2+1].v);
    }
    void build(int p,int l,int r){
        e[p].l=l;e[p].r=r;
        if(l==r){
            int u=at[l],bad=(u!=1);
            e[p].v={bad,station[u]?0:bad,0,bad?u:0,bad?u:0,station[u]};
            return;
        }
        int mid=(l+r)/2;
        build(p*2,l,mid);build(p*2+1,mid+1,r);
        pushup(p);
    }
    void update(int p,int x){
        if(e[p].l==e[p].r){
            e[p].v={0,0,0,0,0,station[at[x]]};
            return;
        }
        int mid=(e[p].l+e[p].r)/2;
        if(x<=mid)update(p*2,x);
        else update(p*2+1,x);
        pushup(p);
    }
    void collect(int p,int l,int r,bool rev){
        if(l>r)return;
        if(l<=e[p].l && e[p].r<=r){
            path.push_back(rev?-p:p);
            return;
        }
        int mid=(e[p].l+e[p].r)/2;
        if(rev){
            if(r>mid)collect(p*2+1,l,r,rev);
            if(l<=mid)collect(p*2,l,r,rev);
        }
        else{
            if(l<=mid)collect(p*2,l,r,rev);
            if(r>mid)collect(p*2+1,l,r,rev);
        }
    }
    P pick(int p,int k,bool rev){
        int x=rev?p*2+1:p*2,y=rev?p*2:p*2+1;
        info a=e[x].v,b=e[y].v;
        if(rev){
            a=reverse(a);b=reverse(b);
        }
        if(k<=a.cnt)return pick(x,k,rev);
        k-=a.cnt;
        if(a.suf && b.pre){
            if(k==1)return P(a.last,b.first);
            --k;
        }
        return pick(y,k,rev);
    }
}tr;
int st[N],ed[N];
void refresh(int id){
    path.clear();
    int u=st[id],v=ed[id];
    vector<P>part;
    while(top[u]!=top[v]){
        if(dep[top[u]]>=dep[top[v]]){
            tr.collect(1,dfn[top[u]],dfn[u],1);
            u=fa[top[u]];
        }
        else{
            part.push_back(P(dfn[top[v]],dfn[v]));
            v=fa[top[v]];
        }
    }
    if(dep[u]>=dep[v]){
        tr.collect(1,dfn[v]+1,dfn[u],1);
        u=v;
    }
    else{
        part.push_back(P(dfn[u]+1,dfn[v]));
    }
    // 0 号片段只包含 LCA 的维修标记，不含它的父边。
    path.push_back(0);
    for(int i=(int)part.size()-1;i>=0;--i){
        tr.collect(1,part[i].first,part[i].second,0);
    }
    info total={0,0,0,0,0,0};
    for(int &p:path){
        info cur=p?tr.e[abs(p)].v:info{0,0,0,0,0,station[u]};
        if(p<0)cur=reverse(cur);
        total=merge(total,cur);
    }
    ++ver[id];
    if(!total.cnt){
        done[id]=1;
        ++ans;
        return;
    }
    uniform_int_distribution<int>dist(1,total.cnt);
    int k=dist(rng);
    info pre={0,0,0,0,0,0};
    P witness;
    for(int &p:path){
        info cur=p?tr.e[abs(p)].v:info{0,0,0,0,0,station[u]};
        if(p<0)cur=reverse(cur);
        if(pre.suf && cur.pre){
            if(k==1){
                witness=P(pre.last,cur.first);
                break;
            }
            --k;
        }
        if(k<=cur.cnt){
            witness=tr.pick(abs(p),k,p<0);
            break;
        }
        k-=cur.cnt;
        pre=merge(pre,cur);
    }
    watch[witness.first].push_back(P(id,ver[id]));
    watch[witness.second].push_back(P(id,ver[id]));
}
int main(){
    scanf("%d%d",&n,&X);
    for(int i=1;i<n;++i){
        int u,v;
        scanf("%d%d",&u,&v);
        g[u].push_back(v);g[v].push_back(u);
    }
    build();
    scanf("%d",&k);
    for(int i=1;i<=k;++i){
        int u;
        scanf("%d",&u);
        station[u]=1;
    }
    tr.build(1,1,n);
    scanf("%d",&m);
    for(int i=1;i<=m;++i){
        scanf("%d%d",&st[i],&ed[i]);
        refresh(i);
    }
    int q,last=0;
    scanf("%d",&q);
    while(q--){
        int op;
        scanf("%d",&op);
        if(op==2){
            printf("%d\n",ans);
            last=ans;
        }
        else{
            int u,v;
            scanf("%d%d",&u,&v);
            u^=X*last;v^=X*last;
            if(dep[u]<dep[v])swap(u,v);
            tr.update(1,dfn[u]);
            auto cur=std::move(watch[u]);
            for(auto &[id,version]:cur){
                if(!done[id] && ver[id]==version)refresh(id);
            }
        }
    }
    return 0;
}
