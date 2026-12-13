#include<bits/stdc++.h>
using namespace std;
const int N=1005;
int n;
double a[N];
double mid(int l,int r){
    return (a[(l+r)/2]+a[(l+r+1)/2])/2;
}
int main(){
    scanf("%d",&n);
    for(int i=1;i<=n;++i){
        scanf("%lf",&a[i]);
    }
    int k=n/2;
    printf("%.8lf %.8lf %.8lf\n",mid(1,k),mid(1,n),mid(n-k+1,n));
    for(int i=1;i<=3;++i){
        int x=4+(n-1)*i,p=x/4,r=x%4;
        double ans=a[p]+r/4.0*(a[p+1]-a[p]);
        printf("%.8lf%c",ans," \n"[i==3]);
    }
    return 0;
}
