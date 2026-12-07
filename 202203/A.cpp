#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int n,k,ans;
bool vis[N];
int main(){
    scanf("%d%d",&n,&k);
    vis[0]=1;
    for(int i=1;i<=k;++i){
        int x,y;
        scanf("%d%d",&x,&y);
        ans+=!vis[y];
        vis[x]=1;
    }
    printf("%d\n",ans);
    return 0;
}
