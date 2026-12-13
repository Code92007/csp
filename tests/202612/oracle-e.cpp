// Independent O(n^2 log n + m) oracle: explicitly examine every newly formed pair.
#include<bits/stdc++.h>
using namespace std;
using ull=unsigned long long;
int main(){
    int n,m;
    scanf("%d%d",&n,&m);
    vector<int>a(n+1),l(m),r(m);
    vector<vector<int>>q(n+1);
    vector<ull>cur(n+1,ULLONG_MAX),his(n+2),suf(n+2),ans(m);
    for(int i=1;i<=n;++i)scanf("%d",&a[i]);
    for(int i=0;i<m;++i){
        scanf("%d%d",&l[i],&r[i]);
        q[r[i]].push_back(i);
    }
    for(int r=1;r<=n;++r){
        ull best=ULLONG_MAX;
        for(int i=r-1;i>=1;--i){
            best=min(best,(ull)a[i]/gcd(a[i],a[r])*a[r]);
            cur[i]=min(cur[i],best);
            his[i]+=cur[i];
        }
        for(int i=r;i>=1;--i)suf[i]=suf[i+1]+his[i];
        for(int id:q[r])ans[id]=suf[l[id]];
    }
    for(ull x:ans)printf("%llu\n",x);
}
