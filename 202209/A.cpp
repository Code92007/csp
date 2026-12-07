#include<bits/stdc++.h>
using namespace std;
int n,m;
int main(){
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;++i){
        int a;
        scanf("%d",&a);
        printf("%d%c",m%a,i==n?'\n':' ');
        m/=a;
    }
    return 0;
}
