#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef pair<int,int> P;
const int N=5e5+10,K=4096,H=12,mod=1e9+7;
int n,m,cnt,head[N],up[N],down[N],dis[N],pw[H+1];
bool vis[N];
struct satellite{
    int l,r,u,v,a,b;
}a[N];
struct edge{
    int v,nxt,w;
};
vector<edge>g;
struct integer{
    struct node{
        int ls,rs,val;
        unsigned v;
        bool full;
    };
    vector<node>e;
    unordered_map<ull,int>ids;
    unordered_map<unsigned,int>leaf;
    void init(){
        e.clear();ids.clear();leaf.clear();
        e.push_back({0,0,0,0,0});
        e.reserve(3000000);
        ids.reserve(3000000);
        leaf.reserve(300000);
    }
    int make(unsigned v){
        if(!v)return 0;
        auto it=leaf.find(v);
        if(it!=leaf.end())return it->second;
        int id=e.size();
        e.push_back({0,0,(int)(v%mod),v,v==UINT_MAX});
        leaf.emplace(v,id);
        return id;
    }
    int merge(int x,int y,int h){
        if(!x && !y)return 0;
        ull key=((ull)(unsigned)x<<32)|(unsigned)y;
        auto it=ids.find(key);
        if(it!=ids.end())return it->second;
        int id=e.size();
        int val=(e[x].val+1ll*e[y].val*pw[h-1])%mod;
        e.push_back({x,y,val,0,e[x].full && e[y].full});
        ids.emplace(key,id);
        return id;
    }
    int add(int p,int h,int l,int x,ull &v){
        if(!v)return p;
        if(l==x && v==1 && e[p].full)return 0;
        if(!h){
            ull sum=(ull)e[p].v+v;
            v=sum>>32;
            return make((unsigned)sum);
        }
        int mid=l+(1<<(h-1));
        int u=e[p].ls,w=e[p].rs;
        if(x<mid){
            u=add(u,h-1,l,x,v);
            x=mid;
        }
        if(v)w=add(w,h-1,mid,x,v);
        return merge(u,w,h);
    }
    int add(int p,int v,int b){
        ull x=(ull)(unsigned)v<<(b%32);
        return add(p,H,0,b/32,x);
    }
    bool less(int x,int y,int h=H){
        if(x==y)return 0;
        if(!h)return e[x].v<e[y].v;
        if(e[x].rs!=e[y].rs)return less(e[x].rs,e[y].rs,h-1);
        return less(e[x].ls,e[y].ls,h-1);
    }
}num;
struct cmp{
    bool operator()(const P &x,const P &y)const{
        return num.less(y.first,x.first);
    }
};
void add(int u,int v,int w=0){
    g.push_back({v,head[u],w});
    head[u]=g.size()-1;
}
void build(int p,int l,int r){
    if(l==r){
        up[p]=down[p]=l;
        return;
    }
    int mid=(l+r)/2;
    up[p]=++cnt;down[p]=++cnt;
    build(p*2,l,mid);build(p*2+1,mid+1,r);
    add(up[p*2],up[p]);add(up[p*2+1],up[p]);
    add(down[p],down[p*2]);add(down[p],down[p*2+1]);
}
void link(int p,int l,int r,int x,int y,int u,bool rev){
    if(x<=l && r<=y){
        if(rev)add(up[p],u);
        else add(u,down[p]);
        return;
    }
    int mid=(l+r)/2;
    if(x<=mid)link(p*2,l,mid,x,y,u,rev);
    if(y>mid)link(p*2+1,mid+1,r,x,y,u,rev);
}
vector<int> solve(bool rev){
    cnt=n;
    g.clear();
    memset(head,-1,sizeof head);
    memset(dis,-1,sizeof dis);
    memset(vis,0,sizeof vis);
    build(1,1,n);
    for(int i=1;i<=m;++i){
        int u=++cnt,v=++cnt;
        auto t=a[i];
        if(rev){
            swap(t.l,t.u);swap(t.r,t.v);
        }
        link(1,1,n,t.l,t.r,u,1);
        add(u,v,i);
        link(1,1,n,t.u,t.v,v,0);
    }
    num.init();
    priority_queue<P,vector<P>,cmp>q;
    dis[1]=0;
    q.push(P(0,1));
    while(!q.empty()){
        auto [d,u]=q.top();
        q.pop();
        if(vis[u] || dis[u]!=d)continue;
        vis[u]=1;
        for(int i=head[u];i!=-1;i=g[i].nxt){
            auto [v,nxt,w]=g[i];
            if(vis[v])continue;
            int nd=d;
            if(w)nd=num.add(d,a[w].a,a[w].b);
            if(dis[v]==-1 || num.less(nd,dis[v])){
                dis[v]=nd;
                q.push(P(nd,v));
            }
        }
    }
    vector<int>ans(n+1,-1);
    for(int i=1;i<=n;++i){
        if(dis[i]!=-1)ans[i]=num.e[dis[i]].val;
    }
    return ans;
}
int main(){
    scanf("%d%d",&n,&m);
    for(int i=1;i<=m;++i){
        scanf("%d%d%d%d%d%d",&a[i].l,&a[i].r,&a[i].u,&a[i].v,&a[i].a,&a[i].b);
    }
    pw[0]=(1ull<<32)%mod;
    for(int i=1;i<=H;++i){
        pw[i]=1ll*pw[i-1]*pw[i-1]%mod;
    }
    g.reserve(4*n+36*m);
    auto x=solve(0),y=solve(1);
    for(int i=2;i<=n;++i){
        int ans=x[i]==-1 || y[i]==-1?-1:(x[i]+y[i])%mod;
        printf("%d%c",ans,i==n?'\n':' ');
    }
    return 0;
}
