#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
const ll INF=0x3f3f3f3f3f3f3f3fll;
int n,m[N],rt[N],tot;
ll L,s[N],dp[N];
struct line{
    ll k,b;
    ll f(ll x){
        return k*x+b;
    }
}a[N];
struct node{
    int ls,rs,id;
};
vector<node>e(1);
void insert(int &p,int l,int r,int id){
    if(!p){
        p=++tot;
        e.push_back({0,0,id});
        return;
    }
    int mid=(l+r)/2;
    if(a[id].f(s[mid]-L)<a[e[p].id].f(s[mid]-L)){
        swap(id,e[p].id);
    }
    if(l==r)return;
    int child;
    if(a[id].k<a[e[p].id].k){
        child=e[p].rs;
        insert(child,mid+1,r,id);
        e[p].rs=child;
    }
    else{
        child=e[p].ls;
        insert(child,l,mid,id);
        e[p].ls=child;
    }
}
ll query(int p,int l,int r,int x){
    if(!p)return INF;
    ll ans=a[e[p].id].f(s[x]-L);
    if(l==r)return ans;
    int mid=(l+r)/2;
    if(x<=mid)ans=min(ans,query(e[p].ls,l,mid,x));
    else ans=min(ans,query(e[p].rs,mid+1,r,x));
    return ans;
}
int main(){
    scanf("%d%lld",&n,&L);
    for(int i=1;i<=n;++i){
        scanf("%lld",&s[i]);
        s[i]+=s[i-1];
    }
    for(int i=1;i<=n;++i){
        scanf("%d",&m[i]);
    }
    e.reserve(n*20);
    for(int i=1;i<=n;++i){
        ll best=0;
        for(int j=m[i]-1;j;j-=j&-j){
            best=min(best,query(rt[j],1,n,i));
        }
        ll x=s[i]-L;
        dp[i]=x*x+best;
        a[i]={-2*s[i],dp[i]+s[i]*s[i]};
        for(int j=m[i];j<=n;j+=j&-j){
            insert(rt[j],1,n,i);
        }
    }
    printf("%lld\n",dp[n]);
    return 0;
}
