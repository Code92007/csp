#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2e5+10,M=5,mod=998244353;
typedef array<int,M> A;
ll n,w[N];
int op,lim,tot,id1[N],id2[N],g[4][N],pre[4][N];
bool vis[N];
vector<int>pr;
vector<A>f[N];
int fix(ll x){
    x%=mod;
    return x<0?x+mod:x;
}
A calc(int p,int e){
    ll pw[105];
    pw[0]=1;
    for(int i=1;i<=3*e;++i){
        pw[i]=pw[i-1]*p%mod;
    }
    A res;
    res.fill(0);
    for(int x=-e;x<=e;++x){
        for(int y=-e;y<=e;++y){
            if(x+y>e)continue;
            int v=pw[e-x-y];
            res[0]=(res[0]+v)%mod;
            if(!x)res[1]=(res[1]+v)%mod;
            if(x==y)res[2]=(res[2]+v)%mod;
            if(x==-y)res[3]=(res[3]+v)%mod;
            if(y==-2*x)res[4]=(res[4]+v)%mod;
        }
    }
    return res;
}
int id(ll x){
    return x<=lim?id1[x]:id2[n/x];
}
A primes(ll x,int y){
    A s;
    int k=id(x),v[4];
    for(int j=0;j<4;++j){
        v[j]=fix(g[j][k]-pre[j][y]);
    }
    s[0]=fix(v[3]+2ll*v[2]+3ll*v[1]+2ll*v[0]);
    s[1]=fix(v[2]+(ll)v[1]+v[0]);
    s[2]=fix(v[3]+(ll)v[1]);
    s[3]=3ll*v[1]%mod;
    s[4]=v[1];
    return s;
}
A solve(ll x,int y){
    A ans;
    ans.fill(0);
    if(x<=1 || (y && x<=pr[y-1]))return ans;
    ans=primes(x,y);
    for(int i=y;i<(int)pr.size() && 1ll*pr[i]*pr[i]<=x;++i){
        int p=pr[i];
        ll pw=p;
        for(int e=1;pw<=x/p;++e){
            A s=solve(x/pw,i+1);
            for(int j=0;j<M;++j){
                ans[j]=(ans[j]+1ll*f[i][e-1][j]*s[j]+f[i][e][j])%mod;
            }
            pw*=p;
        }
    }
    return ans;
}
int main(){
    scanf("%d%lld",&op,&n);
    lim=sqrt(n);
    for(int i=2;i<=lim;++i){
        if(!vis[i])pr.push_back(i);
        for(int &p:pr){
            if(1ll*i*p>lim)break;
            vis[i*p]=1;
            if(i%p==0)break;
        }
    }
    for(int i=0;i<(int)pr.size();++i){
        ll pw=pr[i];
        for(int e=1;pw<=n;++e){
            f[i].push_back(calc(pr[i],e));
            if(pw>n/pr[i])break;
            pw*=pr[i];
        }
        ll v=1;
        for(int j=0;j<4;++j){
            pre[j][i+1]=(pre[j][i]+v)%mod;
            v=v*pr[i]%mod;
        }
    }
    for(ll l=1,r;l<=n;l=r+1){
        ll v=n/l;
        r=n/v;
        w[++tot]=v;
        if(v<=lim)id1[v]=tot;
        else id2[n/v]=tot;
        ll x=v%mod,y=(x+1)%mod;
        ll s=x*y%mod*((mod+1)/2)%mod;
        g[0][tot]=fix(x-1);
        g[1][tot]=fix(s-1);
        g[2][tot]=fix(x*y%mod*((2*x+1)%mod)%mod*166374059-1);
        g[3][tot]=fix(s*s-1);
    }
    for(int i=0;i<(int)pr.size();++i){
        int p=pr[i];
        ll p2=1ll*p*p,v[4]={1,p,1ll*p*p%mod,1ll*p*p%mod*p%mod};
        for(int k=1;k<=tot && w[k]>=p2;++k){
            int t=id(w[k]/p);
            for(int j=0;j<4;++j){
                g[j][k]=fix(g[j][k]-v[j]*fix(g[j][t]-pre[j][i]));
            }
        }
    }
    A s=solve(n,0);
    for(int j=0;j<M;++j){
        s[j]=(s[j]+1)%mod;
    }
    ll ans=s[0];
    if(op){
        ll sum=n%mod*((n+1)%mod)%mod*((mod+1)/2)%mod;
        ans+=-2ll*s[1]-s[2]-s[3]-2ll*s[4]+5*sum;
    }
    printf("%d\n",fix(ans));
    return 0;
}
