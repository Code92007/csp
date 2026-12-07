#include<bits/stdc++.h>
using namespace std;
typedef pair<int,int> P;
const int N=2e5+10;
int n,m,q,tot,fa[N],id[N],col[N],cnt[N];
map<int,int>s;
set<P>ranked;
int find(int x){
    return fa[x]==x?x:fa[x]=find(fa[x]);
}
void fresh(int x){
    id[x]=++tot;
    fa[tot]=tot;
    col[tot]=x;
}
void change(int x,int v){
    if(x)ranked.erase(P(-cnt[x],x));
    cnt[x]+=v;
    if(x && cnt[x])ranked.insert(P(-cnt[x],x));
}
auto split(int x){
    auto it=prev(s.upper_bound(x));
    if(it->first==x)return it;
    return s.emplace(x,it->second).first;
}
int main(){
    scanf("%d%d%d",&n,&m,&q);
    for(int i=0;i<=m;++i){
        fresh(i);
    }
    s[1]=id[0];
    s[n+1]=id[0];
    cnt[0]=n;
    while(q--){
        int op,x,y,l,r;
        scanf("%d",&op);
        if(op==1){
            scanf("%d%d%d",&l,&r,&x);
            auto ed=split(r+1),it=split(l);
            while(it!=ed){
                auto nxt=next(it);
                int c=col[find(it->second)];
                change(c,it->first-nxt->first);
                it=s.erase(it);
            }
            s[l]=id[x];
            change(x,r-l+1);
        }
        else if(op==2){
            scanf("%d%d",&x,&y);
            fa[id[x]]=id[y];
            change(y,cnt[x]);
            change(x,-cnt[x]);
            fresh(x);
        }
        else if(op==3){
            scanf("%d%d",&x,&y);
            int a=cnt[x],b=cnt[y];
            change(x,b-a);
            change(y,a-b);
            swap(id[x],id[y]);
            col[id[x]]=x;
            col[id[y]]=y;
        }
        else if(op==4){
            scanf("%d",&x);
            printf("%d\n",cnt[x]);
        }
        else printf("%d\n",ranked.empty()?0:ranked.begin()->second);
    }
    return 0;
}
