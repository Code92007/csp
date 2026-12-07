#include<bits/stdc++.h>
using namespace std;
const int N=8;
int n,T,cnt,q[N][N],a[N][N],ans[N][N];
double c[N][N];
int main(){
    for(int i=0;i<N;++i){
        for(int j=0;j<N;++j){
            scanf("%d",&q[i][j]);
        }
    }
    scanf("%d%d",&n,&T);
    for(int s=0;s<2*N-1;++s){
        for(int t=0;t<N;++t){
            int i=s&1?t:s-t,j=s-i;
            if(i<0 || i>=N || j<0 || j>=N)continue;
            if(cnt++<n)scanf("%d",&a[i][j]);
        }
    }
    for(int i=0;i<N;++i){
        for(int j=0;j<N;++j){
            if(T)a[i][j]*=q[i][j];
            ans[i][j]=a[i][j];
            c[i][j]=cos(acos(-1)*(i+0.5)*j/N);
            if(!j)c[i][j]*=sqrt(0.5);
        }
    }
    if(T==2){
        for(int i=0;i<N;++i){
            for(int j=0;j<N;++j){
                double x=128;
                for(int u=0;u<N;++u){
                    for(int v=0;v<N;++v){
                        x+=a[u][v]*c[i][u]*c[j][v]/4;
                    }
                }
                ans[i][j]=max(0,min(255,(int)round(x)));
            }
        }
    }
    for(int i=0;i<N;++i){
        for(int j=0;j<N;++j){
            printf("%d%c",ans[i][j],j==N-1?'\n':' ');
        }
    }
    return 0;
}
