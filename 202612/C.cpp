#include<bits/stdc++.h>
using namespace std;
const int N=20010,M=20;
int q,n,d,h,sgn,e,ans[M];
char s[N],t[N];
bool check(int g,int b){
    int w=15-g,lim=(1<<g)-1;
    int x=(b>>w)&lim,y=b&((1<<w)-1);
    if(s[0]=='N' || s[0]=='n')return x==lim && y;
    if(s[sgn]=='i')return b==((sgn<<15)|(lim<<w));
    if(h==n)return x==0;
    int v=e+(1<<(g-1))-1;
    if(v<=0)return x==0;
    if(v>=lim)return b==((sgn<<15)|(lim<<w));
    int z=0;
    for(int i=1;i<=w;++i){
        z=z*2+(h+i<n && t[h+i]=='1');
    }
    if(h+w+1<n && t[h+w+1]=='1')++z;
    if(z==(1<<w)){
        z=0;
        ++v;
    }
    if(v==lim)z=0;
    return b==((sgn<<15)|(v<<w)|z);
}
int main(){
    scanf("%d",&q);
    while(q--){
        unsigned b;
        scanf("%s%x",s,&b);
        sgn=(s[0]=='-');
        n=0,d=0;
        if(s[sgn]=='0' || s[sgn]=='1'){
            for(int i=sgn;s[i];++i){
                if(s[i]=='.')d=n;
                else t[n++]=s[i];
            }
        }
        h=0;
        while(h<n && t[h]=='0'){
            ++h;
        }
        e=d-h-1;
        int cnt=0;
        for(int g=2;g<=14;++g){
            if(check(g,b))ans[cnt++]=g;
        }
        printf("%d",cnt);
        for(int i=0;i<cnt;++i){
            printf(" %d",ans[i]);
        }
        puts("");
    }
    return 0;
}
