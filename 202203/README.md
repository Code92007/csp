---
title: "CSP 202203 五题题解"
contest: "202203"
contest_month: "2022-03"
date: "2026-12-07"
updated: "2026-12-07"
tags: ["CSP", "模拟", "初始化", "差分", "前缀和", "有序集合", "事件模拟", "增量统计", "博弈论", "二分答案", "贪心"]
status: "published"
problems: [{"id": "A", "title": "未初始化警告", "tags": ["模拟", "初始化"], "status": "implemented", "code": "A.cpp", "anchor": "problem-a", "validation": "曙梦 OJ 100 分 Accepted；本地验证与源码对应关系见验证页。", "sources": [{"label": "曙梦 OJ 题面", "url": "https://oj.shumeng.tech/p/CSP202203A"}], "oj": {"key": "202203A", "record": "https://oj.shumeng.tech/record/6b1673cd57ed2bd36c1e3cde", "posted_at": "2026-12-07T08:52:30.253Z", "score": 100, "verdict": "Accepted", "source_sha256": "42cabbed64366e2c0eb6a3e42610647309a6927957b5c4d7f39799acb7dde355", "source_file": "202203/A.cpp", "submission_actor": "assistant", "status": "accepted", "language": "C++20/O2", "language_id": "cc.cc20o2", "platform": "shumeng", "observed_at": "2026-12-07"}}, {"id": "B", "title": "出行计划", "tags": ["差分", "前缀和"], "status": "implemented", "code": "B.cpp", "anchor": "problem-b", "validation": "曙梦 OJ 100 分 Accepted；本地验证与源码对应关系见验证页。", "sources": [{"label": "曙梦 OJ 题面", "url": "https://oj.shumeng.tech/p/CSP202203B"}], "oj": {"key": "202203B", "record": "https://oj.shumeng.tech/record/6b16760b57ed2bd36c1e4792", "posted_at": "2026-12-07T09:02:04.158Z", "score": 100, "verdict": "Accepted", "source_sha256": "a7ea1c383084600f8a55b3fbfece938ef448cba1f28bd1492e50266a19d16eae", "source_file": "202203/B.cpp", "submission_actor": "assistant", "status": "accepted", "language": "C++20/O2", "language_id": "cc.cc20o2", "platform": "shumeng", "observed_at": "2026-12-07"}}, {"id": "C", "title": "计算资源调度器", "tags": ["模拟", "有序集合"], "status": "implemented", "code": "C.cpp", "anchor": "problem-c", "validation": "曙梦 OJ 100 分 Accepted；本地验证与源码对应关系见验证页。", "sources": [{"label": "曙梦 OJ 题面", "url": "https://oj.shumeng.tech/p/CSP202203C"}], "oj": {"key": "202203C", "record": "https://oj.shumeng.tech/record/6b16769e57ed2bd36c1e4a1f", "posted_at": "2026-12-07T09:04:31.070Z", "score": 100, "verdict": "Accepted", "source_sha256": "cb0361f99cacaae8999e2102ed9b2205c391c4d51fa0fb0ffe6662dcc27d3c0c", "source_file": "202203/C.cpp", "submission_actor": "assistant", "status": "accepted", "language": "C++20/O2", "language_id": "cc.cc20o2", "platform": "shumeng", "observed_at": "2026-12-07"}}, {"id": "D", "title": "通信系统管理", "tags": ["有序集合", "事件模拟", "增量统计"], "status": "implemented", "code": "D.cpp", "anchor": "problem-d", "validation": "曙梦 OJ 100 分 Accepted；本地验证与源码对应关系见验证页。", "sources": [{"label": "曙梦 OJ 题面", "url": "https://oj.shumeng.tech/p/CSP202203D"}], "oj": {"key": "202203D", "record": "https://oj.shumeng.tech/record/6b167a7757ed2bd36c1e5edb", "posted_at": "2026-12-07T09:20:55.590Z", "score": 100, "verdict": "Accepted", "source_sha256": "c7c1ed22168af093d5561a86731ed17355be650520c3b0df4db78b0b6588e85f", "source_file": "202203/D.cpp", "submission_actor": "assistant", "status": "accepted", "language": "C++20/O2", "language_id": "cc.cc20o2", "platform": "shumeng", "observed_at": "2026-12-07"}}, {"id": "E", "title": "博弈论与石子合并", "tags": ["博弈论", "二分答案", "贪心", "前缀和"], "status": "implemented", "code": "E.cpp", "anchor": "problem-e", "validation": "曙梦 OJ 100 分 Accepted；本地验证与源码对应关系见验证页。", "sources": [{"label": "曙梦 OJ 题面", "url": "https://oj.shumeng.tech/p/CSP202203E"}], "oj": {"key": "202203E", "record": "https://oj.shumeng.tech/record/6b16824257ed2bd36c1e835b", "posted_at": "2026-12-07T09:54:10.536Z", "score": 100, "verdict": "Accepted", "source_sha256": "50395cef0e4e6beadb950e9ba8df2aafc71a8fb8aa575ea2b99e58658be29ef3", "source_file": "202203/E.cpp", "submission_actor": "assistant", "status": "accepted", "language": "C++20/O2", "language_id": "cc.cc20o2", "platform": "shumeng", "observed_at": "2026-12-07"}}]
---

# CSP 202203 五题题解

[验证记录](../tests/20261207/VALIDATION.md) · [返回总目录](../README.md)

<a id="problem-a"></a>

## A. 未初始化警告

标签：`模拟` · `初始化`

本地验证与当前源码评测见 [验证记录](../tests/20261207/VALIDATION.md)。

<!-- online:202203A:start -->

当前源码评测：100 分 Accepted（C++20/O2） [真实记录](https://oj.shumeng.tech/record/6b1673cd57ed2bd36c1e3cde)。

<!-- online:202203A:end -->

### 题意

依次执行 $k$ 条赋值语句 $a_x=a_y$。变量只要在此前做过左值，就认为已经初始化；常量 $a_0$ 始终可以使用。统计右值尚未初始化的语句数，当前语句本身是否有问题不影响左值之后的初始化状态。

输入先给出变量数 $n$ 和语句数 $k$，再给出 $k$ 对 $x,y$。满足 $1\le n,k\le10^5$、$1\le x\le n$、$0\le y\le n$。

输出有问题的语句数。

### 题解

**先检查右值，再标记左值**

用 `vis[i]` 表示变量 $i$ 是否在此前出现过，初始仅令 `vis[0]=1`。每读入一条语句，先将 `!vis[y]` 加入答案，再令 `vis[x]=1`。

顺序不能交换。例如第一次执行 $a_3=a_3$ 时，右侧的 $a_3$ 仍未初始化，必须计入答案。即使右值有问题，题目仍将左值视为已经初始化，不能根据右值状态决定是否标记。

**正确性与复杂度**

处理第 $i$ 条语句前，`vis` 恰好标记前 $i-1$ 条语句出现过的左值及常量 0，因此这次检查与题目定义一致。随后加入当前左值，保持不变量。时间 $O(n+k)$，空间 $O(n)$。

来源：[曙梦 OJ](https://oj.shumeng.tech/p/CSP202203A)。

### 代码

独立源码：[A.cpp](A.cpp)

```cpp
#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int n,k,ans;
bool vis[N];
int main(){
    scanf("%d%d",&n,&k);
    vis[0]=1;
    for(int i=1;i<=k;++i){
        int x,y;
        scanf("%d%d",&x,&y);
        ans+=!vis[y];
        vis[x]=1;
    }
    printf("%d\n",ans);
    return 0;
}
```

<a id="problem-b"></a>

## B. 出行计划

标签：`差分` · `前缀和`

本地验证与当前源码评测见 [验证记录](../tests/20261207/VALIDATION.md)。

<!-- online:202203B:start -->

当前源码评测：100 分 Accepted（C++20/O2） [真实记录](https://oj.shumeng.tech/record/6b16760b57ed2bd36c1e4792)。

<!-- online:202203B:end -->

### 题意

在时刻 $q$ 检测，结果从 $q+k$ 时刻起有效。出行计划 $(t_i,c_i)$ 要求在 $t_i$ 入场时，结果产生于最近 $c_i$ 个时刻内。对每个独立查询 $q$，求能满足多少项计划。

输入 $n,m,k$，接着给出 $n$ 对 $t_i,c_i$ 和 $m$ 个查询时刻。满足 $n,m,k\le10^5$，$1\le t_i,c_i,q_i\le2\times10^5$，计划及查询均按时间排序。

对每个查询输出一行一个整数。

### 题解

**把每项计划变成一个检测时间区间**

一项计划可行的条件是

$$q+k\le t_i\le q+k+c_i-1,$$

移项得到

$$t_i-k-c_i+1\le q\le t_i-k.$$

因此，每项计划给一个整数区间内的查询贡献 1。查询时刻均为正数，将左端点与 1 取最大值；如果区间为空，直接跳过。

用差分数组执行区间加一：`d[l]++`、`d[r+1]--`，最后求前缀和。`d[q]` 就是时刻 $q$ 的答案。有效期包含结果产生当天，所以左端点中的 `+1` 不能省略。

**正确性与复杂度**

上述不等式变形等价于原有效期条件，差分前缀和恰好统计覆盖每个时刻的区间数，因此答案正确。令 $U=2\times10^5$，时间 $O(n+m+U)$，空间 $O(U)$。

来源：[曙梦 OJ](https://oj.shumeng.tech/p/CSP202203B)。

### 代码

独立源码：[B.cpp](B.cpp)

```cpp
#include<bits/stdc++.h>
using namespace std;
const int N=2e5+10;
int n,m,k,d[N];
int main(){
    scanf("%d%d%d",&n,&m,&k);
    for(int i=1;i<=n;++i){
        int t,c;
        scanf("%d%d",&t,&c);
        int l=max(1,t-k-c+1),r=t-k;
        if(l<=r){
            ++d[l];
            --d[r+1];
        }
    }
    for(int i=1;i<N;++i){
        d[i]+=d[i-1];
    }
    while(m--){
        int q;
        scanf("%d",&q);
        printf("%d\n",d[q]);
    }
    return 0;
}
```

<a id="problem-c"></a>

## C. 计算资源调度器

标签：`模拟` · `有序集合`

本地验证与当前源码评测见 [验证记录](../tests/20261207/VALIDATION.md)。

<!-- online:202203C:start -->

当前源码评测：100 分 Accepted（C++20/O2） [真实记录](https://oj.shumeng.tech/record/6b16769e57ed2bd36c1e4a1f)。

<!-- online:202203C:end -->

### 题意

将若干组任务按启动顺序分配到计算节点。每个节点属于一个可用区，任务属于一个应用，分配后不再迁移。每个任务可能限制可用区、要求同区已有指定应用，或要求本节点没有指定应用。最后一种要求可以是强制，也可以是尽量满足。

输入节点数 $n$、可用区数 $m$、各节点所属可用区，再给出组数 $g$ 及各组的六个参数：

- `f a na pa paa paar`：连续启动 $f$ 个应用 $a$ 的任务；`na` 指定可用区，`pa` 指定需要同区的应用，`paa` 指定不能同节点的应用。这三个参数为 0 时表示没有相应限制。
- 当 `paa` 非零时，`paar=1` 表示反亲和性必须满足，`paar=0` 表示尽量满足。

满足 $1\le m\le n\le1000$、$g\le\sum f_i\le2000$，应用编号不超过 $10^9$。每组输出 $f$ 个节点编号；无法分配时输出 0。选择规则是先最小化当前任务数，再最小化节点编号。

### 题解

**按题目顺序过滤和选择**

为每个节点保存当前任务数和已运行的应用集合，为每个可用区保存其中已运行的应用集合。集合只需记录是否出现，无需记录每个应用的任务数量，因为任务不会离开。

枚举全部节点，依次检查节点亲和性、任务亲和性和任务反亲和性。保留任务数最少的节点；按编号递增枚举，并且只在任务数严格更少时替换，就自然实现第二关键字。

如果第一次没有候选，且反亲和性允许放宽，再忽略 `paa` 扫描一次。其他限制始终保留。成功分配后立即更新节点任务数、节点应用集合和可用区应用集合，然后处理同组的下一个任务。同一组中的任务也会互相影响，不能先一次性筛出候选再批量分配。

**正确性与复杂度**

每次扫描准确保留满足当前限制的节点，并按规定的两个关键字取最优；仅在允许的情况下执行第二次扫描，因此逐次分配与题目流程一致。设任务总数为 $F$，使用有序集合的时间为 $O(nF\log F)$，空间 $O(n+F+m)$。

来源：[曙梦 OJ](https://oj.shumeng.tech/p/CSP202203C)。

### 代码

独立源码：[C.cpp](C.cpp)

```cpp
#include<bits/stdc++.h>
using namespace std;
const int N=1005;
int n,m,g,l[N],cnt[N];
set<int>app[N],area[N];
int choose(int na,int pa,int paa){
    int ans=0;
    for(int i=1;i<=n;++i){
        if(na && l[i]!=na)continue;
        if(pa && !area[l[i]].count(pa))continue;
        if(paa && app[i].count(paa))continue;
        if(!ans || cnt[i]<cnt[ans])ans=i;
    }
    return ans;
}
int main(){
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;++i){
        scanf("%d",&l[i]);
    }
    scanf("%d",&g);
    while(g--){
        int f,a,na,pa,paa,paar;
        scanf("%d%d%d%d%d%d",&f,&a,&na,&pa,&paa,&paar);
        for(int i=1;i<=f;++i){
            int u=choose(na,pa,paa);
            if(!u && !paar)u=choose(na,pa,0);
            if(u){
                ++cnt[u];
                app[u].insert(a);
                area[l[u]].insert(a);
            }
            printf("%d%c",u,i==f?'\n':' ');
        }
    }
    return 0;
}
```

<a id="problem-d"></a>

## D. 通信系统管理

标签：`有序集合` · `事件模拟` · `增量统计`

本地验证与当前源码评测见 [验证记录](../tests/20261207/VALIDATION.md)。

<!-- online:202203D:start -->

当前源码评测：100 分 Accepted（C++20/O2） [真实记录](https://oj.shumeng.tech/record/6b167a7757ed2bd36c1e5edb)。

<!-- online:202203D:end -->

### 题意

有 $n$ 台机器，任意两台机器的初始通信额度均为 0。申请 $(u,v,x,y)$ 从当天起，将这对机器的额度增加 $x$，持续 $y$ 天，多个申请可以叠加。机器的主要对象是额度最大、编号最小的另一台机器；所有额度为 0 时，主要对象为 0，称为通信孤岛。互为主要对象的两台机器构成一个通信对。

输入机器数 $n$、天数 $m$，随后每天依次输入申请数及全部四元组、主要对象查询数及机器编号、两个是否查询孤岛数和通信对数的标记。满足 $n,m\le10^5$，申请及单机查询总数均不超过 $2\times10^5$，$x\le10^9$、$1\le y\le m$、$u\ne v$。

依次逐行输出每天的主要对象查询结果，再按标记输出孤岛数、通信对数。

### 题解

**过期事件与邻接有序集合**

将第 $d$ 天收到的申请安排在第 $d+y$ 天撤销。每天先处理撤销，再处理新申请。用映射保存每个无序机器对的当前总额度，每台机器另维护一个集合，元素为 `(-额度, 对方编号)`。集合首项就是主要对象，零额度边不放入集合。

一次增加或撤销只影响边的两个端点 $u,v$。先删除旧集合项，修改总额度，再插入新的非零项即可。叠加额度可能超过 32 位，需要使用 `long long`。

**只修正受影响的统计量**

维护 `to[u]`、孤岛总数和通信对总数。主要对象只可能在 $u,v$ 处改变，所以通信对只有包含这两个端点的部分可能改变：修改前减去旧贡献，修改后加回新贡献。若 $u,v$ 本来或后来互为主要对象，这一对只能计数一次。

孤岛数同样只检查两个端点。单机查询以及两个全局统计查询便都可以直接输出，不必每天扫描所有机器。

**正确性与复杂度**

事件撤销时间与申请的有效日期一致；各邻接集合准确保存所有正额度边，因此首项始终满足主要对象的排序规则。全局统计只删除并重算可能变化的部分，其他贡献不变，故统计量保持正确。设申请数为 $A$、单机查询数为 $B$，时间 $O((A+m)\log(A+n)+B)$，空间 $O(n+m+A)$。

来源：[曙梦 OJ](https://oj.shumeng.tech/p/CSP202203D)。

### 代码

独立源码：[D.cpp](D.cpp)

```cpp
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,int> P;
const int N=1e5+10;
int n,m,ans,iso,to[N];
map<pair<int,int>,ll>w;
set<P>s[N];
struct node{
    int u,v;
    ll x;
};
vector<node>out[N];
bool paired(int u){
    return to[u] && to[to[u]]==u;
}
void change(int u,int v,ll x){
    ans-=paired(u);
    if(to[v]!=u)ans-=paired(v);
    iso-=(to[u]==0)+(to[v]==0);
    int a=min(u,v),b=max(u,v);
    ll &old=w[{a,b}];
    if(old){
        s[u].erase(P(-old,v));
        s[v].erase(P(-old,u));
    }
    old+=x;
    if(old){
        s[u].insert(P(-old,v));
        s[v].insert(P(-old,u));
    }
    to[u]=s[u].empty()?0:s[u].begin()->second;
    to[v]=s[v].empty()?0:s[v].begin()->second;
    iso+=(to[u]==0)+(to[v]==0);
    ans+=paired(u);
    if(to[v]!=u)ans+=paired(v);
}
int main(){
    scanf("%d%d",&n,&m);
    iso=n;
    for(int day=1;day<=m;++day){
        for(auto &[u,v,x]:out[day]){
            change(u,v,-x);
        }
        int k;
        scanf("%d",&k);
        while(k--){
            int u,v,y;
            ll x;
            scanf("%d%d%lld%d",&u,&v,&x,&y);
            change(u,v,x);
            if(day+y<=m)out[day+y].push_back({u,v,x});
        }
        scanf("%d",&k);
        while(k--){
            int u;
            scanf("%d",&u);
            printf("%d\n",to[u]);
        }
        int p,q;
        scanf("%d%d",&p,&q);
        if(p)printf("%d\n",iso);
        if(q)printf("%d\n",ans);
    }
    return 0;
}
```

<a id="problem-e"></a>

## E. 博弈论与石子合并

标签：`博弈论` · `二分答案` · `贪心` · `前缀和`

本地验证与当前源码评测见 [验证记录](../tests/20261207/VALIDATION.md)。

<!-- online:202203E:start -->

当前源码评测：100 分 Accepted（C++20/O2） [真实记录](https://oj.shumeng.tech/record/6b16824257ed2bd36c1e835b)。

<!-- online:202203E:end -->

### 题意

一排正数石堆，两人轮流操作：合并相邻两堆，或丢弃最左、最右的一堆，直到剩一堆。小 c 希望最终石子数尽量少，小 z 希望尽量多，双方均按最优策略行动。

输入 $n,k$ 及 $n$ 个正整数，$k=0$ 表示小 c 先手，$k=1$ 表示小 z 先手。满足 $n\le10^5$，石子总数不超过 $10^9$。

输出最终石子数。

### 题解

**先看最后一次操作属于谁**

总共执行 $n-1$ 次操作。若 `n%2!=k`，最后由小 z 操作；否则最后由小 c 操作。令 $L=\lfloor n/2\rfloor+1$，两种情形使用不同的序列量。

**小 z 最后操作：定长区间和的最小值**

答案是长度为 $L$ 的连续区间和的最小值。

小 c 可以选定最小和区间，始终从两端削去区间外的堆。小 z 若将区间外的堆提前合并，只会减少需要丢弃的堆数；若丢弃石子，也不会增大剩余总和。因此小 c 能保证答案不超过该最小值。

另一方面，小 z 可以维护位于当前序列正中央的一堆：偶数长度时先合并中间两堆，此后在小 c 删除一侧后向另一侧合并，令受保护的堆继续位于中央。小 c 无法在自己的操作次数内删除这堆。若小 c 始终删除，最后保留的就是一个长度 $L$ 的原序列区间；如果小 c 合并，则保留下来的原石堆只会更多。正数保证结果不会小于最小区间和。

使用前缀和枚举全部定长区间，时间 $O(n)$。

**小 c 最后操作：最大化分段和的最小值**

答案至少为 $x$，当且仅当原序列能划分成至少 $L$ 段，每段和都不小于 $x$。多出的尾部可以并入最后一段。正数条件下，从左往右一旦累计和达到 $x$ 就切段，可以得到最多段数，故可二分 $x$。

下面说明这个判定为何对应博弈。记 $G(A,x)$ 为序列最多能切出的合格段数。合并或删除都不会增大 $G$；任意一次操作至多破坏一个合格段。

- 当小 z 操作时，长度为 $2L-1$。若已有 $L$ 个合格段，就能找到一个含至少两个数的段，在它内部合并，保持段数；否则任何操作都无法达到 $L$ 段。
- 当小 c 操作时，长度为 $2L-2$，操作后要求降为 $L-1$ 段。若已有 $L$ 段，任意操作后仍有至少 $L-1$ 段。若最多只有 $L-1$ 段，小 c 可以让合格段数再少一段：取最早结束的贪心分段，若其中有单元素段，则删除它（位于左端时），或将它与前一个元素合并；若没有单元素段，则每段恰为两个元素且无尾部，删除右端即可。

以单堆为归纳起点，两类回合恰好得到上述阈值条件。二分答案的时间为 $O(n\log S)$，$S$ 是总石子数；两个分支均使用 $O(n)$ 空间。

算法参考：[pangun 的分类与阈值归纳](https://www.luogu.com.cn/article/qqj0dngv)。代码独立编写，并与完整极小极大搜索对拍。

来源：[曙梦 OJ](https://oj.shumeng.tech/p/CSP202203E)。

### 代码

独立源码：[E.cpp](E.cpp)

```cpp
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
```
