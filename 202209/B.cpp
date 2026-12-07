#include<bits/stdc++.h>
using namespace std;
const int N=3e5+10;
int n,x,sum;
bool dp[N];
int main(){
    scanf("%d%d",&n,&x);
    dp[0]=1;
    for(int i=1;i<=n;++i){
        int a;
        scanf("%d",&a);
        sum+=a;
        for(int j=sum;j>=a;--j){
            dp[j]|=dp[j-a];
        }
    }
    while(!dp[x]){
        ++x;
    }
    printf("%d\n",x);
    return 0;
}
