#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef pair<int,ull> P;
const int N=2e5+10,M=5e5+10;
const ull INF=1e18;
int n,m,a[N],pos[N],head[N],qh[N],ql[M],qn[M],p[N],st[N];
ull ans[M];
struct edge{
    int l,nxt;
    ull w;
};
vector<edge>g;
vector<P>v;
map<ull,int>mp;
void add(int x,int y,int d){
    if(x>y)swap(x,y);
    ull w=(ull)a[x]/d*a[y];
    g.push_back({x,head[y],w});
    head[y]=(int)g.size()-1;
}
struct segtree{
    struct node{
        int l,r;
        ull sum,his,a,b,c;
        bool tag;
    }e[N*4];
    #define l(p) (e[p].l)
    #define r(p) (e[p].r)
    void build(int p,int l,int r){
        l(p)=l,r(p)=r;
        if(l==r)return;
        int mid=(l+r)/2;
        build(p*2,l,mid);
        build(p*2+1,mid+1,r);
    }
    void pushup(int p){
        e[p].sum=e[p*2].sum+e[p*2+1].sum;
        e[p].his=e[p*2].his+e[p*2+1].his;
    }
    void change(int p,ull a,ull b){
        e[p].his+=a*e[p].sum+b*(r(p)-l(p)+1);
        if(e[p].tag)e[p].b+=a*e[p].c;
        else e[p].a+=a;
        e[p].b+=b;
    }
    void put(int p,ull w){
        e[p].sum=w*(r(p)-l(p)+1);
        e[p].c=w;
        e[p].tag=true;
    }
    void pushdown(int p){
        change(p*2,e[p].a,e[p].b);
        change(p*2+1,e[p].a,e[p].b);
        if(e[p].tag){
            put(p*2,e[p].c);
            put(p*2+1,e[p].c);
        }
        e[p].a=e[p].b=0;
        e[p].tag=false;
    }
    void update(int p,int l,int r,ull w){
        if(l<=l(p) && r(p)<=r){
            put(p,w);
            return;
        }
        pushdown(p);
        int mid=(l(p)+r(p))/2;
        if(l<=mid)update(p*2,l,r,w);
        if(r>mid)update(p*2+1,l,r,w);
        pushup(p);
    }
    ull query(int p,int l){
        if(l<=l(p))return e[p].his;
        pushdown(p);
        int mid=(l(p)+r(p))/2;
        ull ans=query(p*2+1,l);
        if(l<=mid)ans+=query(p*2,l);
        return ans;
    }
}tr;
void update(int r,ull w,int ed){
    auto it=mp.upper_bound(w);
    if(it==mp.end() || it->second>r)return;
    int l=it->second;
    while(it!=mp.end() && it->second<=r){
        ull x=it->first;
        it=mp.erase(it);
        if(r<ed && (it==mp.end() || it->second>r+1)){
            mp[x]=r+1;
            break;
        }
    }
    if(!mp.count(w))mp[w]=l;
    tr.update(1,l,r,w);
}
int main(){
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;++i){
        scanf("%d",&a[i]);
        pos[a[i]]=i;
    }
    memset(head,-1,sizeof head);
    g.reserve(n*24);
    for(int d=1;d<=n/2;++d){
        int cnt=0,top=0;
        for(int x=d;x<=n;x+=d){
            p[++cnt]=pos[x];
        }
        sort(p+1,p+cnt+1);
        for(int i=1;i<=cnt;++i){
            int x=p[i];
            while(top && a[st[top]]>a[x]){
                add(st[top--],x,d);
            }
            if(top)add(st[top],x,d);
            st[++top]=x;
        }
    }
    for(int i=1;i<=m;++i){
        int l,r;
        scanf("%d%d",&l,&r);
        ql[i]=l,qn[i]=qh[r],qh[r]=i;
    }
    tr.build(1,1,n);
    for(int r=1;r<=n;++r){
        if(r>1){
            mp[INF]=r-1;
            ull w=(ull)a[r-1]/gcd(a[r-1],a[r])*a[r];
            update(r-1,w,r-1);
        }
        v.clear();
        for(int i=head[r];i!=-1;i=g[i].nxt){
            v.push_back({g[i].l,g[i].w});
        }
        sort(v.begin(),v.end(),greater<P>());
        ull best=INF;
        for(auto &[l,w]:v){
            if(w>=best)continue;
            best=w;
            update(l,w,r-1);
        }
        tr.change(1,1,0);
        for(int i=qh[r];i;i=qn[i]){
            ans[i]=tr.query(1,ql[i]);
        }
    }
    for(int i=1;i<=m;++i){
        printf("%llu\n",ans[i]);
    }
    return 0;
}
