---
title: "CSP 202209 五题题解"
contest: "202209"
contest_month: "2022-09"
date: "2026-12-07"
updated: "2026-12-07"
tags: ["CSP", "混合进制", "取模", "01背包", "模拟", "滑动窗口", "有序集合", "并查集", "区间赋值", "动态规划", "李超树", "树状数组"]
status: "published"
problems: [{"id": "A", "title": "如此编码", "tags": ["混合进制", "取模"], "status": "implemented", "code": "A.cpp", "anchor": "problem-a", "validation": "曙梦 OJ 100 分 Accepted；本地验证与源码对应关系见验证页。", "sources": [{"label": "曙梦 OJ 题面", "url": "https://oj.shumeng.tech/p/CSP202209A"}], "oj": {"key": "202209A", "record": "https://oj.shumeng.tech/record/6b16773f57ed2bd36c1e4da7", "posted_at": "2026-12-07T09:07:11.914Z", "score": 100, "verdict": "Accepted", "source_sha256": "50b2bac2604adc6ea699bf6ebf3310f0ac99956aec91ab2e9a3ed15f3eb51300", "source_file": "202209/A.cpp", "submission_actor": "assistant", "status": "accepted", "language": "C++20/O2", "language_id": "cc.cc20o2", "platform": "shumeng", "observed_at": "2026-12-07"}}, {"id": "B", "title": "何以包邮？", "tags": ["01背包"], "status": "implemented", "code": "B.cpp", "anchor": "problem-b", "validation": "曙梦 OJ 100 分 Accepted；本地验证与源码对应关系见验证页。", "sources": [{"label": "曙梦 OJ 题面", "url": "https://oj.shumeng.tech/p/CSP202209B"}], "oj": {"key": "202209B", "record": "https://oj.shumeng.tech/record/6b1677cb57ed2bd36c1e504c", "posted_at": "2026-12-07T09:09:31.588Z", "score": 100, "verdict": "Accepted", "source_sha256": "42b576e60bbceac98a1cdb23b5753c0a9db78c9555b72dc133af9f2f84d1ea9a", "source_file": "202209/B.cpp", "submission_actor": "assistant", "status": "accepted", "language": "C++20/O2", "language_id": "cc.cc20o2", "platform": "shumeng", "observed_at": "2026-12-07"}}, {"id": "C", "title": "防疫大数据", "tags": ["模拟", "滑动窗口", "有序集合"], "status": "implemented", "code": "C.cpp", "anchor": "problem-c", "validation": "曙梦 OJ 100 分 Accepted；本地验证与源码对应关系见验证页。", "sources": [{"label": "曙梦 OJ 题面", "url": "https://oj.shumeng.tech/p/CSP202209C"}], "oj": {"key": "202209C", "record": "https://oj.shumeng.tech/record/6b16829c57ed2bd36c1e8575", "posted_at": "2026-12-07T09:55:40.604Z", "score": 100, "verdict": "Accepted", "source_sha256": "d8e87f35fbd8ed238b38d295b1997e27aaa42eb5db4a6073d1e767872c124fca", "source_file": "202209/C.cpp", "submission_actor": "assistant", "status": "accepted", "language": "C++20/O2", "language_id": "cc.cc20o2", "platform": "shumeng", "observed_at": "2026-12-07"}}, {"id": "D", "title": "吉祥物投票", "tags": ["并查集", "区间赋值", "有序集合"], "status": "implemented", "code": "D.cpp", "anchor": "problem-d", "validation": "曙梦 OJ 100 分 Accepted；本地验证与源码对应关系见验证页。", "sources": [{"label": "曙梦 OJ 题面", "url": "https://oj.shumeng.tech/p/CSP202209D"}], "oj": {"key": "202209D", "record": "https://oj.shumeng.tech/record/6b1682eb57ed2bd36c1e86a6", "posted_at": "2026-12-07T09:57:00.116Z", "score": 100, "verdict": "Accepted", "source_sha256": "367f0bf04fd8d2dfbe2461bbf4f4e6ad708e560e778c8471191f5a4568130650", "source_file": "202209/D.cpp", "submission_actor": "assistant", "status": "accepted", "language": "C++20/O2", "language_id": "cc.cc20o2", "platform": "shumeng", "observed_at": "2026-12-07"}}, {"id": "E", "title": "高维亚空间超频物质变压缩技术", "tags": ["动态规划", "李超树", "树状数组"], "status": "implemented", "code": "E.cpp", "anchor": "problem-e", "validation": "曙梦 OJ 100 分 Accepted；本地验证与源码对应关系见验证页。", "sources": [{"label": "曙梦 OJ 题面", "url": "https://oj.shumeng.tech/p/CSP202209E"}], "oj": {"key": "202209E", "record": "https://oj.shumeng.tech/record/6b16834b57ed2bd36c1e880f", "posted_at": "2026-12-07T09:58:35.598Z", "score": 100, "verdict": "Accepted", "source_sha256": "dc14799c25c34946d967c96111a451207869de7bdc55b8255cc1320083587d4e", "source_file": "202209/E.cpp", "submission_actor": "assistant", "status": "accepted", "language": "C++20/O2", "language_id": "cc.cc20o2", "platform": "shumeng", "observed_at": "2026-12-07"}}]
---

# CSP 202209 五题题解

[验证记录](../tests/20261207/VALIDATION.md) · [返回总目录](../README.md)

<a id="problem-a"></a>

## A. 如此编码

标签：`混合进制` · `取模`

本地验证与当前源码评测见 [验证记录](../tests/20261207/VALIDATION.md)。

<!-- online:202209A:start -->

当前源码评测：100 分 Accepted（C++20/O2） [真实记录](https://oj.shumeng.tech/record/6b16773f57ed2bd36c1e4da7)。

<!-- online:202209A:end -->

### 题意

第 $i$ 道题有 $a_i$ 个选项，答案 $b_i$ 满足 $0\le b_i<a_i$。令 $c_0=1$、$c_i=\prod_{j=1}^i a_j$，给定编码 $m=\sum c_{i-1}b_i$，恢复全部答案。

输入 $n,m$，再给出 $n$ 个 $a_i$。满足 $n\le20$、$a_i\ge2$、$c_n\le10^9$、$0\le m<c_n$。

按顺序输出 $b_1,\ldots,b_n$。

### 题解

**不断取余和整除**

这是每一位进制不同的表示法。当前编码除以 $a_1$ 的余数就是 $b_1$，因为后面每项都含因子 $a_1$。整除 $a_1$ 后，低位被删除，剩余部分又具有同样的形式。

因此依次读入 $a_i$，输出 `m%a_i`，再执行 `m/=a_i`。不需要计算全部前缀乘积。

**正确性与复杂度**

每一步的取余准确恢复当前最低位，整除得到剩余答案的编码，由归纳可知全部答案正确。时间 $O(n)$，额外空间 $O(1)$。

来源：[曙梦 OJ](https://oj.shumeng.tech/p/CSP202209A)。

### 代码

独立源码：[A.cpp](A.cpp)

```cpp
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
```

<a id="problem-b"></a>

## B. 何以包邮？

标签：`01背包`

本地验证与当前源码评测见 [验证记录](../tests/20261207/VALIDATION.md)。

<!-- online:202209B:start -->

当前源码评测：100 分 Accepted（C++20/O2） [真实记录](https://oj.shumeng.tech/record/6b1677cb57ed2bd36c1e504c)。

<!-- online:202209B:end -->

### 题意

购物车有 $n$ 本书，第 $i$ 本价格为 $a_i$。可选择任意子集，要求总价至少为包邮门槛 $x$，求满足条件的最小总价。

输入 $n,x$，接着逐行给出书价。满足 $n\le30$、$a_i\le10^4$，全部书的总价不小于 $x$。

输出最小花费。

### 题解

**用 01 背包记录可达总价**

设 `dp[j]` 表示能否恰好买出总价 $j$，初始只有 `dp[0]=1`。加入一本价格为 $a$ 的书，按总价从大到小执行

$$dp[j]\mathrel{|}=dp[j-a].$$

倒序保证一本书只使用一次。全部处理后，从 $x$ 开始找到第一个可达的总价。

虽然 $n$ 不大，但直接枚举 $2^{30}$ 个子集仍然偏多；书价总和至多 $3\times10^5$，按总价做背包更直接。

**正确性与复杂度**

每本书只有选择或不选择两种情况，转移穷尽全部子集，因此 `dp` 准确记录可达总价。递增查找返回满足门槛的最小值。令 $S=\sum a_i$，时间 $O(nS)$，空间 $O(S)$。

来源：[曙梦 OJ](https://oj.shumeng.tech/p/CSP202209B)。

### 代码

独立源码：[B.cpp](B.cpp)

```cpp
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
```

<a id="problem-c"></a>

## C. 防疫大数据

标签：`模拟` · `滑动窗口` · `有序集合`

本地验证与当前源码评测见 [验证记录](../tests/20261207/VALIDATION.md)。

<!-- online:202209C:start -->

当前源码评测：100 分 Accepted（C++20/O2） [真实记录](https://oj.shumeng.tech/record/6b16829c57ed2bd36c1e8575)。

<!-- online:202209C:end -->

### 题意

每天收到风险地区通报和漫游记录 $(d,u,r)$。某地区在通报当天及随后 6 天为风险地区，新的通报可以延长风险期。当天风险用户必须有一条最近 7 天收到、访问日期也在最近 7 天内的漫游记录，且该地区从访问当天到今天持续处于风险状态。

输入天数 $n$，从第 0 天起，每天先给出通报数、记录数及风险地区列表，再给出各条漫游记录。满足 $n\le1000$，每天两类信息均不超过 1000 条，地区和用户编号不超过 $10^9$，$-10^5\le d\le$ 当天日期。记录可以延迟、重复，同一用户也可能访问多个地区。

每天输出当天日期，再按用户编号递增输出去重后的风险名单。

### 题解

**只保存当前连续风险期**

为每个地区维护最近一段连续风险期 $[l,r]$。第 $day$ 天收到通报时：

- 若旧风险期结束于 $day-2$ 或更早，中间至少有一个非风险日，新风险期改为 $[day,day+6]$。
- 否则旧风险期与今天连续，只需令右端点为 $day+6$。

尤其要注意旧右端点恰为 `day-1` 的情况：昨天和今天都为风险日，中间没有断开，必须保留旧左端点。

**扫描最近 7 天收到的记录**

用长度为 7 的循环数组存放各天收到的记录。进入新一天时，清空即将过期的槽。对于其中访问日期 $d>day-7$ 的记录，只要地区当前连续风险期满足 $l\le d$ 且 $r\ge day$，该用户就应加入名单。用有序集合去重和排序。

过去已经中断的风险期不必保存，因为它无法覆盖到今天；同一地区重启风险期时，旧访问日期会被左端点条件排除。

**正确性与复杂度**

循环数组准确保留最近 7 天收到的信息；日期过滤检查访问时间；区间包含关系等价于从访问日到今天持续风险。这三项恰好是题目的三个条件。设总通报数为 $R$、总漫游记录数为 $M$，时间 $O((R+7M)\log(R+M+2))$，空间 $O(R+7M_{\max})$，$M_{\max}$ 为单日记录上界。

来源：[曙梦 OJ](https://oj.shumeng.tech/p/CSP202209C)。

### 代码

独立源码：[C.cpp](C.cpp)

```cpp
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
```

<a id="problem-d"></a>

## D. 吉祥物投票

标签：`并查集` · `区间赋值` · `有序集合`

本地验证与当前源码评测见 [验证记录](../tests/20261207/VALIDATION.md)。

<!-- online:202209D:start -->

当前源码评测：100 分 Accepted（C++20/O2） [真实记录](https://oj.shumeng.tech/record/6b1682eb57ed2bd36c1e86a6)。

<!-- online:202209D:end -->

### 题意

$n$ 名投票者最初均支持 0，表示弃权。维护以下事件：

- `1 l r x`：将区间 $[l,r]$ 的支持对象全部改为 $x$。
- `2 x w`：将所有支持 $x$ 的人改为支持 $w$，$w$ 可以为 0。
- `3 x y`：交换所有人的支持对象 $x,y$。
- `4 w`：查询支持 $w$ 的人数。
- `5`：查询正票数最多、编号最小的作品；没有有效票时输出 0。

输入 $n,m,q$，再给出 $q$ 个事件。满足 $n\le10^9$、$m,q\le10^5$，作品编号为 $1$ 至 $m$，事件中的区间合法，合并或交换的两个对象不同。

按顺序输出两类查询的答案。

### 题解

**区间边界与颜色身份分开维护**

用有序映射保存常值区间的左端点和颜色身份，并放入 $n+1$ 哨兵。区间赋值先在 $l,r+1$ 处分裂，删去中间所有区间，同时减去各颜色对应的人数，再插入整个新段并增加人数。

全局替换颜色时，逐段修改会重复遍历大量区间。改为让区间保存并查集节点：`id[x]` 是当前颜色 $x$ 的身份节点，根上的 `col` 表示真实颜色。

**全局替换和交换**

执行 $x\to w$ 时，将 `id[x]` 挂到 `id[w]` 下，人数也整体转移；随后为 $x$ 分配一个全新身份节点。旧区间继续沿并查集找到 $w$，之后的新赋值仍可以使用重新出现的 $x$。

交换 $x,y$ 时，只交换两者的身份入口，并修改两个根的颜色，再交换人数。其他已挂接的旧身份会自动得到新的真实颜色。

为非零颜色维护 `(-人数, 编号)` 的有序集合。每次计数变化先删除旧项，再加入新的正计数项，集合首项就是事件 5 的答案。

**正确性与复杂度**

区间映射准确划分所有位置；并查集只改变身份对应的当前颜色，不改变区间范围。因此三类修改都与逐人操作等价，计数和排名也保持一致。

每次区间赋值只新增常数个边界，被遍历的旧边界随即删除，总遍历量为 $O(q)$。每个身份节点只会被全局替换一次；路径压缩的摊还上界为 $O(\log q)$，故总时间 $O((m+q)\log(m+q))$，空间 $O(m+q)$。

来源：[曙梦 OJ](https://oj.shumeng.tech/p/CSP202209D)。

### 代码

独立源码：[D.cpp](D.cpp)

```cpp
#include<bits/stdc++.h>
using namespace std;
typedef pair<int,int> P;
const int N=2e5+10;
int n,m,q,tot,fa[N],id[N],col[N],cnt[N];
map<int,int>s;
set<P>ranked;
int find(int x){
    return fa[x]==x?x:fa[x]=find(fa[x]);
}
void fresh(int x){
    id[x]=++tot;
    fa[tot]=tot;
    col[tot]=x;
}
void change(int x,int v){
    if(x)ranked.erase(P(-cnt[x],x));
    cnt[x]+=v;
    if(x && cnt[x])ranked.insert(P(-cnt[x],x));
}
auto split(int x){
    auto it=prev(s.upper_bound(x));
    if(it->first==x)return it;
    return s.emplace(x,it->second).first;
}
int main(){
    scanf("%d%d%d",&n,&m,&q);
    for(int i=0;i<=m;++i){
        fresh(i);
    }
    s[1]=id[0];
    s[n+1]=id[0];
    cnt[0]=n;
    while(q--){
        int op,x,y,l,r;
        scanf("%d",&op);
        if(op==1){
            scanf("%d%d%d",&l,&r,&x);
            auto ed=split(r+1),it=split(l);
            while(it!=ed){
                auto nxt=next(it);
                int c=col[find(it->second)];
                change(c,it->first-nxt->first);
                it=s.erase(it);
            }
            s[l]=id[x];
            change(x,r-l+1);
        }
        else if(op==2){
            scanf("%d%d",&x,&y);
            fa[id[x]]=id[y];
            change(y,cnt[x]);
            change(x,-cnt[x]);
            fresh(x);
        }
        else if(op==3){
            scanf("%d%d",&x,&y);
            int a=cnt[x],b=cnt[y];
            change(x,b-a);
            change(y,a-b);
            swap(id[x],id[y]);
            col[id[x]]=x;
            col[id[y]]=y;
        }
        else if(op==4){
            scanf("%d",&x);
            printf("%d\n",cnt[x]);
        }
        else printf("%d\n",ranked.empty()?0:ranked.begin()->second);
    }
    return 0;
}
```

<a id="problem-e"></a>

## E. 高维亚空间超频物质变压缩技术

标签：`动态规划` · `李超树` · `树状数组`

本地验证与当前源码评测见 [验证记录](../tests/20261207/VALIDATION.md)。

<!-- online:202209E:start -->

当前源码评测：100 分 Accepted（C++20/O2） [真实记录](https://oj.shumeng.tech/record/6b16834b57ed2bd36c1e880f)。

<!-- online:202209E:end -->

### 题意

将黄金序列分成若干连续非空段，一段体积和为 $s$ 时压缩成本为 $(s-L)^2$。还要求各段末尾黄金的质量严格递增，求最小总成本。

输入 $n,L$，再给出体积序列 $v_i$ 和质量序列 $m_i$。满足 $n\le10^5$、$v_i\le10^4$、$1\le m_i\le n$、$L\le10^9$。黄金至少分为一段。

输出最小成本。

### 题解

**把平方代价展开成直线查询**

令 $s_i$ 为体积前缀和，$dp_i$ 表示最后一段结束于 $i$ 的最小成本。前一段结束于 $j$ 时，必须满足 $j=0$ 或 $m_j<m_i$，于是

$$dp_i=\min_j\{dp_j+(s_i-s_j-L)^2\}.$$

设 $x=s_i-L$，展开为

$$dp_i=x^2+\min_j\{-2s_jx+dp_j+s_j^2\}.$$

每个已处理位置 $j$ 对应一条直线，斜率为 $-2s_j$，截距为 $dp_j+s_j^2$；查询只允许使用质量小于 $m_i$ 的直线。

**树状数组套动态李超树**

在质量维度建树状数组。把位置 $j$ 的直线插入下标 $m_j$ 影响的各节点，查询 $m_i-1$ 的前缀最小值，这就保证质量严格递增。

每个树状数组节点维护一棵动态李超树，横坐标使用全部 $s_i-L$。因为 $v_i>0$，这些横坐标按位置严格递增，无需额外排序。插入时保留中点处更优的直线，再按斜率确定另一条线可能胜出的半区。

$j=0$ 对应直线 0，不受质量限制。查询时将最优值初始化为 0，即保留整段 $[1,i]$ 的合法方案。

**正确性与复杂度**

动态规划枚举了所有合法前一段；展开式只作等价变形。树状数组精确选择质量前缀，李超树返回这些直线的最小值，因此每个转移正确。时间 $O(n\log^2 n)$，动态李超树每次插线最多新增一个节点，空间 $O(n\log n)$。前缀和、平方及直线值均使用 `long long`。

来源：[曙梦 OJ](https://oj.shumeng.tech/p/CSP202209E)。

### 代码

独立源码：[E.cpp](E.cpp)

```cpp
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
const ll INF=0x3f3f3f3f3f3f3f3fll;
int n,m[N],rt[N],tot;
ll L,s[N],dp[N];
struct line{
    ll k,b;
    ll f(ll x){
        return k*x+b;
    }
}a[N];
struct node{
    int ls,rs,id;
};
vector<node>e(1);
void insert(int &p,int l,int r,int id){
    if(!p){
        p=++tot;
        e.push_back({0,0,id});
        return;
    }
    int mid=(l+r)/2;
    if(a[id].f(s[mid]-L)<a[e[p].id].f(s[mid]-L)){
        swap(id,e[p].id);
    }
    if(l==r)return;
    int child;
    if(a[id].k<a[e[p].id].k){
        child=e[p].rs;
        insert(child,mid+1,r,id);
        e[p].rs=child;
    }
    else{
        child=e[p].ls;
        insert(child,l,mid,id);
        e[p].ls=child;
    }
}
ll query(int p,int l,int r,int x){
    if(!p)return INF;
    ll ans=a[e[p].id].f(s[x]-L);
    if(l==r)return ans;
    int mid=(l+r)/2;
    if(x<=mid)ans=min(ans,query(e[p].ls,l,mid,x));
    else ans=min(ans,query(e[p].rs,mid+1,r,x));
    return ans;
}
int main(){
    scanf("%d%lld",&n,&L);
    for(int i=1;i<=n;++i){
        scanf("%lld",&s[i]);
        s[i]+=s[i-1];
    }
    for(int i=1;i<=n;++i){
        scanf("%d",&m[i]);
    }
    e.reserve(n*20);
    for(int i=1;i<=n;++i){
        ll best=0;
        for(int j=m[i]-1;j;j-=j&-j){
            best=min(best,query(rt[j],1,n,i));
        }
        ll x=s[i]-L;
        dp[i]=x*x+best;
        a[i]={-2*s[i],dp[i]+s[i]*s[i]};
        for(int j=m[i];j<=n;j+=j&-j){
            insert(rt[j],1,n,i);
        }
    }
    printf("%lld\n",dp[n]);
    return 0;
}
```
