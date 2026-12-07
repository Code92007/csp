#include<bits/stdc++.h>
using namespace std;
typedef pair<int,int> P;
struct node{
    int d,u,r;
};
int n;
map<int,P>risk;
vector<node>rec[7];
int main(){
    scanf("%d",&n);
    for(int day=0;day<n;++day){
        int r,m;
        scanf("%d%d",&r,&m);
        rec[day%7].clear();
        while(r--){
            int x;
            scanf("%d",&x);
            auto it=risk.find(x);
            if(it==risk.end() || it->second.second<day-1){
                risk[x]=P(day,day+6);
            }
            else it->second.second=day+6;
        }
        while(m--){
            int d,u,x;
            scanf("%d%d%d",&d,&u,&x);
            if(d>day-7)rec[day%7].push_back({d,u,x});
        }
        set<int>ans;
        for(auto &v:rec){
            for(auto &t:v){
                if(t.d<=day-7)continue;
                auto it=risk.find(t.r);
                if(it==risk.end())continue;
                auto [l,r]=it->second;
                if(l<=t.d && day<=r)ans.insert(t.u);
            }
        }
        printf("%d",day);
        for(auto &u:ans){
            printf(" %d",u);
        }
        puts("");
    }
    return 0;
}
