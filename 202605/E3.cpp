#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
const int N=13;
int n,m,adj[N],ranked[N],lo[200],hi[200],tail[200],code[N+1][N+1][2];
struct row{
    ull a,b;
    bool operator==(const row &s)const{
        return a==s.a && b==s.b;
    }
};
struct Hash{
    size_t operator()(const row &s)const{
        ull x=s.a^(s.b+0x9e3779b97f4a7c15ull);
        x=(x^(x>>30))*0xbf58476d1ce4e5b9ull;
        x=(x^(x>>27))*0x94d049bb133111ebull;
        return x^(x>>31);
    }
};
int get(const row &s,int u){
    return u<8?(s.a>>(8*u))&255:(s.b>>(8*(u-8)))&255;
}
void setval(row &s,int u,int v){
    if(u<8){
        s.a&=~(255ull<<(8*u));
        s.a|=(ull)v<<(8*u);
    }
    else{
        s.b&=~(255ull<<(8*(u-8)));
        s.b|=(ull)v<<(8*(u-8));
    }
}
int occupied(const row &s){
    int S=0;
    for(int i=0;i<n;++i){
        if(get(s,i))S|=1<<i;
    }
    return S;
}
int combine(const row &s,int S){
    int l=N+1,r=0,len=0,t=0;
    for(int u=0;u<n;++u){
        if(!(S>>u&1))continue;
        int v=get(s,u);
        t|=tail[v];
        if(v<=1)continue;
        l=min(l,lo[v]);
        r=max(r,hi[v]);
        len+=hi[v]-lo[v]+1;
    }
    if(!len)return 1;
    if(r-l+1!=len || (t && r!=m))return 0;
    return code[l][r][t];
}
row move(row s,int u,int S,int v){
    for(int i=0;i<n;++i){
        if(S>>i&1)setval(s,i,0);
    }
    setval(s,u,v);
    return s;
}
row normalize(row s){
    while(1){
        int S=occupied(s);
        bool changed=0;
        for(int u=0;u<n;++u){
            int C=S&adj[u];
            if(__builtin_popcount((unsigned)C)<2)continue;
            int v=combine(s,C);
            if(!v || tail[v])continue;
            bool safe=(S>>u&1);
            for(int x=0;x<n && !safe;++x){
                if((C>>x&1) && !(S&adj[x]&~C))safe=1;
            }
            if(!safe)continue;
            s=move(s,u,C,v);
            changed=1;
            break;
        }
        if(!changed)return s;
    }
}
bool check(){
    row start={0,0};
    for(int u=0;u<n;++u){
        int r=ranked[u];
        setval(start,u,r?code[r][r][0]:1);
    }
    start=normalize(start);
    unordered_set<row,Hash>seen;
    vector<row>st;
    seen.insert(start);
    st.push_back(start);
    while(!st.empty()){
        row s=st.back();
        st.pop_back();
        int S=occupied(s);
        if(!(S&(S-1)))return 1;
        for(int u=0;u<n;++u){
            int C=S&adj[u];
            if(!C || C==(1<<u))continue;
            int v=combine(s,C);
            if(!v)continue;
            row t=normalize(move(s,u,C,v));
            if(seen.insert(t).second)st.push_back(t);
        }
    }
    return 0;
}
int main(){
    scanf("%d",&n);
    for(int u=0;u<n;++u){
        adj[u]=1<<u;
    }
    for(int i=1;i<n;++i){
        int u,v;
        scanf("%d%d",&u,&v);
        --u;--v;
        adj[u]|=1<<v;
        adj[v]|=1<<u;
    }
    tail[1]=1;
    int cnt=1;
    for(int l=1;l<=n;++l){
        for(int r=l;r<=n;++r){
            for(int t=0;t<2;++t){
                int id=++cnt;
                code[l][r][t]=id;
                lo[id]=l;hi[id]=r;tail[id]=t;
            }
        }
    }
    for(m=1;m<=n;++m){
        for(int u=0;u<n;++u){
            if(ranked[u])continue;
            ranked[u]=m;
            if(check()){
                printf("%d%c",u+1,m==n?'\n':' ');
                break;
            }
            ranked[u]=0;
        }
    }
    return 0;
}
