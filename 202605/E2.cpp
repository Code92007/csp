// 候选根算法来源：zlxFTH
// https://www.zhihu.com/question/2043989350854156307/answer/2044499207764105133
#include<bits/stdc++.h>
#include<cassert>
using namespace std;
typedef pair<int,int> P;
const int N=1e6+10,M=20;
const int INF=0x3f3f3f3f;
int n,cnt,root,cur,up[M][N],dep[N],to[N],num[N];
int fa[N],sz[N],mn[N];
bool used[N],blk[N];
vector<int>ans;
struct Graph{
    int start[N+1],degree[N],ptr[N],e[2*N],tmp[2*N];
    struct list{
        int *a,len;
        int *begin(){return a;}
        int *end(){return a+len;}
        int size(){return len;}
        int front(){return a[0];}
        int &operator[](int i){return a[i];}
    };
    list operator[](int u){
        return {e+start[u],degree[u]};
    }
    void read(){
        vector<P>edges(n-1);
        for(auto &[u,v]:edges){
            scanf("%d%d",&u,&v);
            ++degree[u];++degree[v];
        }
        for(int i=1;i<=n;++i){
            start[i+1]=start[i]+degree[i];
            ptr[i]=start[i];
        }
        for(auto &[u,v]:edges){
            tmp[ptr[u]++]=v;
            tmp[ptr[v]++]=u;
        }
        for(int i=1;i<=n;++i){
            ptr[i]=start[i];
        }
        for(int u=1;u<=n;++u){
            for(int i=start[u];i<start[u+1];++i){
                int v=tmp[i];
                e[ptr[v]++]=u;
            }
        }
    }
}g;
int pos[N],tin[N],out[N];
const int K=(N+63)/64;
unsigned long long red[4][K];
void mark(int u){
    for(int i=0;i<4;++i){
        red[i][u>>6]|=1ull<<(u&63);
        u>>=6;
    }
}
int predecessor(int x){
    int p=x-1;
    for(int h=0;h<4;++h){
        if(p<0)return 0;
        int w=p>>6,b=p&63;
        unsigned long long v=red[h][w]&(~0ull>>(63-b));
        if(v){
            int id=w*64+63-__builtin_clzll(v);
            while(h--){
                id=id*64+63-__builtin_clzll(red[h][id]);
            }
            return id;
        }
        p=w-1;
    }
    return 0;
}
int tr[N];

struct Treap{
    struct node{
        int ls,rs,v;
        unsigned pri;
    }e[3*N];
    int cnt;
    mt19937 rng{random_device{}()};
    void split(int p,int v,int &x,int &y){
        if(!p){
            x=y=0;
            return;
        }
        if(e[p].v<=v){
            x=p;
            split(e[p].rs,v,e[p].rs,y);
        }
        else{
            y=p;
            split(e[p].ls,v,x,e[p].ls);
        }
    }
    int join(int x,int y){
        if(!x || !y)return x+y;
        if(e[x].pri>e[y].pri){
            e[x].rs=join(e[x].rs,y);
            return x;
        }
        e[y].ls=join(x,e[y].ls);
        return y;
    }
    bool has(int p,int v){
        while(p && e[p].v!=v){
            p=v<e[p].v?e[p].ls:e[p].rs;
        }
        return p;
    }
    void insert(int &p,int v){
        if(has(p,v))return;
        int x,y,u=++cnt;
        e[u]={0,0,v,(unsigned)rng()};
        split(p,v,x,y);
        p=join(join(x,u),y);
    }
    void erase(int &p,int v){
        if(!p)return;
        if(e[p].v==v)p=join(e[p].ls,e[p].rs);
        else if(v<e[p].v)erase(e[p].ls,v);
        else erase(e[p].rs,v);
    }
    int upper(int p,int v){
        int ans=INF;
        while(p){
            if(e[p].v>v){
                ans=e[p].v;
                p=e[p].ls;
            }
            else p=e[p].rs;
        }
        return ans;
    }
    int unite(int x,int y){
        if(!x || !y)return x+y;
        if(e[x].pri<e[y].pri)swap(x,y);
        int a,b,c;
        split(y,e[x].v,a,c);
        split(a,e[x].v-1,a,b);
        e[x].ls=unite(e[x].ls,a);
        e[x].rs=unite(e[x].rs,c);
        return x;
    }
}pool;
int step(int u,int v){
    if(u!=v && tin[u]<=tin[v] && tin[v]<=out[u]){
        int d=dep[v]-dep[u]-1;
        while(d>0){
            int i=__builtin_ctz((unsigned)d);
            v=up[i][v];
            d&=d-1;
        }
        return v;
    }
    return up[0][u];
}
int getmin(int u,int v){
    for(int i=0;i<min(2,(int)g[u].size());++i){
        if(g[u][i]!=v)return g[u][i];
    }
    return INF;
}
int top(int u){
    while(pos[u]<(int)g[u].size() && used[g[u][pos[u]]]){
        ++pos[u];
    }
    int v=pos[u]<(int)g[u].size()?g[u][pos[u]]:INF;
    return used[u]?v:min(u,v);
}
void put(int u){
    assert(u>=1 && u<=n && !used[u]);
    used[u]=1;
    ans.push_back(u);
}
int find(int x){
    int rt=x;
    while(fa[rt]!=rt){
        rt=fa[rt];
    }
    while(x!=rt){
        int y=fa[x];
        fa[x]=rt;
        x=y;
    }
    return rt;
}
int merge(int u,int v){
    u=find(u);
    v=find(v);
    if(u==v)return u;
    if(sz[u]<sz[v]){
        swap(u,v);
    }
    fa[v]=u;
    sz[u]+=sz[v];
    mn[u]=min(mn[u],mn[v]);
    tr[u]=pool.unite(tr[u],tr[v]);
    tr[v]=0;
    return u;
}
int paint(int u){
    if(blk[u])return find(u);
    blk[u]=1;
    mn[u]=min(u,g[u].front());
    pool.insert(tr[u],INF);
    int rt=u;
    for(int &v:g[u]){
        if(!blk[v]){
            pool.insert(tr[find(rt)],getmin(v,u));
        }
        else{
            int x=find(v);
            pool.erase(tr[x],getmin(u,v));
            pool.insert(tr[x],INF);
            rt=merge(rt,x);
        }
    }
    return find(rt);
}
void add(int u,int v){
    if(!v)return;
    vector<int>st={u};
    while(!st.empty()){
        int x=st.back();
        st.pop_back();
        if(num[x]>=2)continue;
        num[x]=min(2,num[x]+v);
        for(int &y:g[x]){
            if(to[y]==x){
                st.push_back(y);
            }
        }
    }
}
void seal(int u,int v){
    if(num[u]>num[to[u]])return;
    add(u,1);
    if(v==g[u].front()){
        mark(v);
    }
}
void orient(int u,int p){
    vector<P>st={P(u,p)};
    while(!st.empty()){
        auto [x,y]=st.back();
        st.pop_back();
        assert(!to[x]);
        to[x]=y;
        --cnt;
        int v=num[y];
        num[x]=min(2,num[x]+v);
        for(int &z:g[x]){
            if(to[z]==x){
                add(z,v);
            }
            else if(z!=y && !to[z]){
                st.push_back(P(z,x));
            }
        }
    }
}
int next(int rt=0){
    if(rt){
        root=cur=rt;
    }
    while(1){
        int v=top(cur);
        if(v!=INF)return v;
        int id=paint(cur),x=mn[id];
        int a=pool.upper(tr[id],x);
        int e=predecessor(x);
        int u=0,b=INF;
        if(e){
            if(pool.has(tr[id],e)){
                u=to[e];
                b=top(u);
                // 先收缩已经输出完的延迟区域，再比较出口。
                if(b==INF){
                    b=0;
                }
            }
        }
        if(a<b){
            cur=step(a,root);
        }
        else{
            assert(u && b!=INF);
            cur=u;
        }
    }
}
int getroot(){
    int u=1,stop=0;
    while(cnt>1){
        int p=to[u];
        put(u);
        if(p){
            seal(p,u);
        }
        int v=u+1;
        int x=0,y=0;
        bool far=0;
        for(;v<=n;++v){
            x=step(u,v);
            y=x==v?0:step(x,v);
            far=y && y!=v;
            if(num[to[v]]+(int)far>1)continue;
            if(!p && y && to[far?y:x])continue;
            break;
        }
        if(v>n)return p?p:u;
        if(p){
            if(far){
                orient(x,y);
            }
            u=v;
            continue;
        }
        int rt=0;
        if(cnt==2 && y){
            rt=u;
        }
        else if(stop && !to[stop]){
            rt=stop;
        }
        if(rt && next(rt)<v)return rt;
        if(stop && x!=stop){
            seal(u,stop);
        }
        if(!y){
            for(int &z:g[u]){
                if(z!=v && !to[z]){
                    orient(z,u);
                }
            }
            stop=u;
        }
        else{
            if(far && x!=stop){
                stop=0;
            }
            orient(far?x:u,far?y:x);
            seal(x,u);
        }
        u=v;
    }
    return to[u]?to[u]:u;
}
int main(){
    scanf("%d",&n);
    g.read();
    if(n==1){
        puts("1");
        return 0;
    }
    for(int i=1;i<=n;++i){
        fa[i]=i;
        sz[i]=1;
    }
    vector<int>ord={1};
    int timer=0;
    while(!ord.empty()){
        int u=ord.back();
        ord.pop_back();
        if(u<0){
            out[-u]=timer;
            continue;
        }
        tin[u]=++timer;
        ord.push_back(-u);
        for(int &v:g[u]){
            if(v==up[0][u])continue;
            up[0][v]=u;
            dep[v]=dep[u]+1;
            ord.push_back(v);
        }
    }
    for(int i=1;i<M;++i){
        for(int j=1;j<=n;++j){
            up[i][j]=up[i-1][up[i-1][j]];
        }
    }
    cnt=n;
    int rt=getroot();
    while((int)ans.size()<n){
        put(next(rt));
        rt=0;
    }
    for(int i=0;i<n;++i){
        printf("%d%c",ans[i]," \n"[i==n-1]);
    }
    return 0;
}
