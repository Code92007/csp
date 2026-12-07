#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
const int INF=0x3f3f3f3f;
int n,k,a[N],s[N];
bool check(int x){
    int sum=0,cnt=0;
    for(int i=1;i<=n;++i){
        sum+=a[i];
        if(sum>=x){
            ++cnt;
            sum=0;
        }
    }
    return cnt>n/2;
}
int main(){
    scanf("%d%d",&n,&k);
    for(int i=1;i<=n;++i){
        scanf("%d",&a[i]);
        s[i]=s[i-1]+a[i];
    }
    if(n%2!=k){
        int len=n/2+1,ans=INF;
        for(int i=len;i<=n;++i){
            ans=min(ans,s[i]-s[i-len]);
        }
        printf("%d\n",ans);
    }
    else{
        int l=1,r=s[n];
        while(l<r){
            int mid=(l+r+1)/2;
            if(check(mid))l=mid;
            else r=mid-1;
        }
        printf("%d\n",l);
    }
    return 0;
}
