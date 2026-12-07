#include<bits/stdc++.h>
using namespace std;
int n;
double r,ans,w=1;
int main(){
    scanf("%d%lf",&n,&r);
    for(int i=0;i<=n;++i){
        int x;
        scanf("%d",&x);
        ans+=x*w;
        w/=1+r;
    }
    printf("%.6lf\n",ans);
    return 0;
}
