#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2e5+10;
int n,k,s[N];
char a[N];
bool check(int p,int m){
    int sum=0;
    for(int i=0;i<n;i+=m){
        sum+=s[min(i+p,n)]-s[i];
        if(sum>k)return false;
    }
    return true;
}
int main(){
    scanf("%d%d%s",&n,&k,a);
    for(int i=0;i<n;++i){
        s[i+1]=s[i]+a[i]-'0';
    }
    ll ans=0;
    for(int m=1;m<=n;++m){
        int l=1,r=m,res=0;
        while(l<=r){
            int mid=(l+r)/2;
            if(check(mid,m))res=mid,l=mid+1;
            else r=mid-1;
        }
        ans+=res;
    }
    printf("%lld\n",ans);
    return 0;
}
