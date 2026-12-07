---
title: "CSP 202605 五题题解"
contest: "202605"
contest_month: "2026-05"
date: "2026-10-23"
updated: "2026-11-24"
tags: ["CSP", "数学", "精度", "模拟", "二分答案", "状态机", "调度", "异或", "前缀和", "贪心", "倍增", "树", "字典序", "候选根淘汰", "并查集", "启发式合并"]
status: "published"
problems: [{"id": "A", "title": "银行家舍入", "tags": ["数学", "精度", "模拟"], "status": "implemented", "code": "A.cpp", "anchor": "problem-a", "validation": "重构版评测：100 分 Accepted（C++20/O2）。原版记录保留；本地验证见 VALIDATION.md。", "sources": [{"label": "曙梦 OJ 原题（可提交）", "url": "https://oj.shumeng.tech/p/CSP202605A"}, {"label": "公开复刻题面（独立编写）", "url": "https://github.com/Dejoy1202/csp-lab/blob/main/problem-packs/202605/statements.json"}, {"label": "公开存档（目录已发现，内容待核对）", "url": "https://pcs2.roj.ac.cn/problems/shumeng/CSP202605A/"}], "oj": {"score": 100.0, "verdict": "Accepted", "record": "https://oj.shumeng.tech/record/6b053dfee5d1fced2e44d745", "source_sha256": "899adde38debde60ce89a2d253456a4abf46c83d6e383a941a7367ebcfebf298", "language_id": "cc.cc20o2", "language": "C++20/O2", "status": "accepted", "observed_at": "2026-11-24T07:35:18.759178+00:00"}, "oj_before_refactor": {"status": "accepted", "score": 100, "record": "https://oj.shumeng.tech/record/6adce6e8a67df0b81749b446"}}, {"id": "B", "title": "机器人宿管指南", "tags": ["二分答案", "模拟", "数学"], "status": "implemented", "code": "B.cpp", "anchor": "problem-b", "validation": "重构版评测：100 分 Accepted（C++20/O2）。原版记录保留；本地验证见 VALIDATION.md。", "sources": [{"label": "曙梦 OJ 原题（可提交）", "url": "https://oj.shumeng.tech/p/CSP202605B"}, {"label": "公开复刻题面（独立编写）", "url": "https://github.com/Dejoy1202/csp-lab/blob/main/problem-packs/202605/statements.json"}, {"label": "公开存档（目录已发现，内容待核对）", "url": "https://pcs2.roj.ac.cn/problems/shumeng/CSP202605B/"}], "oj": {"score": 100.0, "verdict": "Accepted", "record": "https://oj.shumeng.tech/record/6b053e6fe5d1fced2e44d7d4", "source_sha256": "a225049d5411bc120d3d68f11917e9acc1ae478104b5d4c24500b797753556f1", "language_id": "cc.cc20o2", "language": "C++20/O2", "status": "accepted", "observed_at": "2026-11-24T07:37:06.557722+00:00"}, "oj_before_refactor": {"status": "accepted", "score": 100, "record": "https://oj.shumeng.tech/record/6adce6e9a67df0b81749b44f"}}, {"id": "C", "title": "死锁优化", "tags": ["模拟", "状态机", "调度"], "status": "implemented", "code": "C.cpp", "anchor": "problem-c", "validation": "重构版评测：100 分 Accepted（C++20/O2）。原版记录保留；本地验证见 VALIDATION.md。", "sources": [{"label": "曙梦 OJ 原题（可提交）", "url": "https://oj.shumeng.tech/p/CSP202605C"}, {"label": "公开复刻题面（独立编写）", "url": "https://github.com/Dejoy1202/csp-lab/blob/main/problem-packs/202605/statements.json"}, {"label": "公开存档（目录已发现，内容待核对）", "url": "https://pcs2.roj.ac.cn/problems/shumeng/CSP202605C/"}], "oj": {"score": 100.0, "verdict": "Accepted", "record": "https://oj.shumeng.tech/record/6b053ee9e5d1fced2e44d86b", "source_sha256": "a016407cae5e8a2071f985347e845362b43778c12ce5c00a9aa7b0e3746bdc0b", "language_id": "cc.cc20o2", "language": "C++20/O2", "status": "accepted", "observed_at": "2026-11-24T07:39:00.417893+00:00"}, "oj_before_refactor": {"status": "accepted", "score": 100, "record": "https://oj.shumeng.tech/record/6adce6eba67df0b81749b463"}}, {"id": "D", "title": "石子游戏", "tags": ["异或", "前缀和", "贪心", "倍增"], "status": "implemented", "code": "D.cpp", "anchor": "problem-d", "validation": "重构版评测：100 分 Accepted（C++20/O2）。原版记录保留；本地验证见 VALIDATION.md。", "sources": [{"label": "曙梦 OJ 原题（可提交）", "url": "https://oj.shumeng.tech/p/CSP202605D"}, {"label": "公开复刻题面（独立编写）", "url": "https://github.com/Dejoy1202/csp-lab/blob/main/problem-packs/202605/statements.json"}, {"label": "公开存档（目录已发现，内容待核对）", "url": "https://pcs2.roj.ac.cn/problems/shumeng/CSP202605D/"}], "oj": {"score": 100.0, "verdict": "Accepted", "record": "https://oj.shumeng.tech/record/6b053f66e5d1fced2e44d927", "source_sha256": "97d112035eec221a59bed5619ffcc6ea7a7aaeac30485e425c904c184ef9b21d", "language_id": "cc.cc20o2", "language": "C++20/O2", "status": "accepted", "observed_at": "2026-11-24T07:41:39.811939+00:00"}, "oj_before_refactor": {"status": "accepted", "score": 100, "record": "https://oj.shumeng.tech/record/6adce6eda67df0b81749b46e"}}, {"id": "E", "title": "绝世好串", "tags": ["树", "字典序", "贪心", "候选根淘汰", "并查集", "启发式合并", "倍增"], "status": "implemented", "code": "E.cpp", "anchor": "problem-e", "validation": "重构版评测：100 分 Accepted（C++20/O2）。原版记录保留；本地验证见 VALIDATION.md。", "sources": [{"label": "曙梦 OJ 原题（可提交）", "url": "https://oj.shumeng.tech/p/CSP202605E"}, {"label": "公开复刻题面（独立编写）", "url": "https://github.com/Dejoy1202/csp-lab/blob/main/problem-packs/202605/statements.json"}, {"label": "公开题目存档", "url": "https://pcs2.roj.ac.cn/problems/shumeng/CSP202605E/"}, {"label": "zlxFTH：原题非官方完整算法", "url": "https://www.zhihu.com/question/2043989350854156307/answer/2044499207764105133"}, {"label": "CYMario：Bonus Ver. 探索报告", "url": "https://zhuanlan.zhihu.com/p/2083646963501815540"}], "oj": {"score": 100.0, "verdict": "Accepted", "record": "https://oj.shumeng.tech/record/6b053fc5e5d1fced2e44d98f", "source_sha256": "9fbe859bdd3062e14908a0ae245b6f0216165f1843f33309ce0814cb0667d387", "language_id": "cc.cc20o2", "language": "C++20/O2", "status": "accepted", "observed_at": "2026-11-24T07:42:45.356055+00:00"}, "oj_before_refactor": {"status": "accepted", "score": 100, "record": "https://oj.shumeng.tech/record/6adce6efa67df0b81749b475"}}]
---
# CSP 202605 五题题解

[原页面](https://code92007.github.io/csp/#/contest/202605) · [验证记录](../tests/202605/VALIDATION.md)

<a id="problem-a"></a>

## A. 银行家舍入

标签：`数学` · `精度` · `模拟`

本版验证：已通过 C++17 编译、覆盖全部小数位和奇偶组合的舍入校验、整数部分上界检查及保存样例。

<!-- refactor-online:A:start -->

重构版评测：100 分 Accepted（C++20/O2） [真实记录](https://oj.shumeng.tech/record/6b053dfee5d1fced2e44d745)。

原版评测记录：[历史记录 1](https://oj.shumeng.tech/record/6adce6e8a67df0b81749b446)。

<!-- refactor-online:A:end -->

### 题意

给定一组非负数，需要分别计算普通四舍五入和向偶数舍入的结果。向偶数舍入只在小数位恰为 5 时不同：在相邻两个整数中选偶数。例如 `2.5` 得 2，`3.5` 得 4。

输入整数 $n$ 和 `n` 个形如 `a.b` 的非负数。数据范围为 $n\le100$，整数部分不超过 $10^5$；每个数恰好有一位小数。

第一行输出普通四舍五入结果，第二行输出向偶数舍入结果。

来源：[公开复刻题面（独立编写）](https://github.com/Dejoy1202/csp-lab/blob/main/problem-packs/202605/statements.json)；[曙梦 OJ 原题（可提交）](https://oj.shumeng.tech/p/CSP202605A)；[公开存档（目录已发现，内容待核对）](https://pcs2.roj.ac.cn/problems/shumeng/CSP202605A/)

### 题解

**拆开整数部分与小数位，避免浮点误差**

直接用 `scanf("%d.%d",&x,&y)` 读入整数部分 $x$ 和小数位 $y$，分别存下两种舍入结果，再按两行输出。

普通四舍五入：$y\ge5$ 时结果为 $x+1$，否则为 $x$。向偶数舍入分三种情况：$y<5$ 向下，$y>5$ 向上，$y=5$ 时只有 $x$ 为奇数才加 1。

因此第二种结果可以写成 `x+(y>5 || (y==5 && x%2))`。不要把向偶数舍入理解为“所有情况都找一个最近偶数”；只有恰好居中时才比较奇偶。

**正确性**

两个判断式分别覆盖题目定义的全部小数位。恰为 5 时，$x$ 为偶数就保留，否则 $x+1$ 为偶数，因此符合规则。

**复杂度**

设输入字符总数为 $L$，时间 $O(L+n)$，空间 $O(n)$，用于按两行输出。

### 代码

独立源码：[A.cpp](A.cpp)

```cpp
#include<bits/stdc++.h>
using namespace std;
const int N=105;
int n,a[N],b[N];
int main(){
    scanf("%d",&n);
    for(int i=1;i<=n;++i){
        int x,y;
        scanf("%d.%d",&x,&y);
        a[i]=x+(y>=5);
        b[i]=x+(y>5 || (y==5 && x%2));
    }
    for(int i=1;i<=n;++i){
        printf("%d%c",a[i]," \n"[i==n]);
    }
    for(int i=1;i<=n;++i){
        printf("%d%c",b[i]," \n"[i==n]);
    }
    return 0;
}
```

<a id="problem-b"></a>

## B. 机器人宿管指南

标签：`二分答案` · `模拟` · `数学`

本版验证：已通过 C++17 编译、100 组枚举对拍、3 组大整数边界检查及保存样例。

<!-- refactor-online:B:start -->

重构版评测：100 分 Accepted（C++20/O2） [真实记录](https://oj.shumeng.tech/record/6b053e6fe5d1fced2e44d7d4)。

原版评测记录：[历史记录 1](https://oj.shumeng.tech/record/6adce6e9a67df0b81749b44f)。

<!-- refactor-online:B:end -->

### 题意

第 0 天有 $n$ 个苹果。每天先按剩余量 $t$ 丢弃 $\lceil tk/100\rceil$ 个苹果，再让每个机器人吃一个。机器人数量每天相同，连续吃满 $m$ 天，过程中苹果不能不够，求满足条件的最大机器人数量。

输入一行 `n k m`，其中 $n\le10^{18}$、$1\le k\le5$、$m\le2000$，保证答案在 $[1,10^9]$ 中。

输出最大机器人数量。

来源：[公开复刻题面（独立编写）](https://github.com/Dejoy1202/csp-lab/blob/main/problem-packs/202605/statements.json)；[曙梦 OJ 原题（可提交）](https://oj.shumeng.tech/p/CSP202605B)；[公开存档（目录已发现，内容待核对）](https://pcs2.roj.ac.cn/problems/shumeng/CSP202605B/)

### 题解

**“给定机器人数量，能否撑满”的检查函数**

从初始苹果数开始，逐天损耗、检查是否够吃、扣除机器人数量。某天不够时立即返回不可行。

**单调性是二分的依据**

机器人更多时，每天吃掉的苹果更多。每天损耗后的剩余量为 $t-\lceil tk/100\rceil=\lfloor(100-k)t/100\rfloor$，它随 $t$ 单调不减。  
因此如果 $x$ 个机器人可行，更少的机器人也可行；如果不可行，更多的也不可行。可行答案构成一段前缀。

在 `[0, 10^9]` 二分最后一个可行值。取上中位数 `(l+r+1)/2`，可行时令 `l=mid`，否则 `r=mid-1`，避免只差 1 时停不下来。

**整数上取整与范围**

损耗直接写成 `(t*k+99)/100`。本题 $t\le10^{18}$、$k\le5$，所以 $tk+99\le5\times10^{18}+99$，没有超过 `ll` 范围，全程使用整数计算即可。

**正确性**

检查函数逐日执行原规则，所以准确判断一个数量是否可行。单调性保证每次二分都保留包含最优答案的区间，收敛后得到最大可行值。

**复杂度**

时间 $O(m\log10^9)$，额外空间 $O(1)$。

### 代码

独立源码：[B.cpp](B.cpp)

```cpp
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n;
int k,m;
bool check(int x){
    ll t=n;
    for(int i=0;i<m;++i){
        t-=(t*k+99)/100;
        if(t<x)return 0;
        t-=x;
    }
    return 1;
}
int main(){
    scanf("%lld%d%d",&n,&k,&m);
    int l=0,r=1e9;
    while(l<r){
        int mid=(l+r+1)/2;
        if(check(mid))l=mid;
        else r=mid-1;
    }
    printf("%d\n",l);
    return 0;
}
```

<a id="problem-c"></a>

## C. 死锁优化

标签：`模拟` · `状态机` · `调度`

本版验证：已通过 C++17 编译、90 组独立时间轴模拟对拍及保存样例。

<!-- refactor-online:C:start -->

重构版评测：100 分 Accepted（C++20/O2） [真实记录](https://oj.shumeng.tech/record/6b053ee9e5d1fced2e44d86b)。

原版评测记录：[历史记录 1](https://oj.shumeng.tech/record/6adce6eba67df0b81749b463)。

<!-- refactor-online:C:end -->

### 题意

有多个进程和不同种资源。每个进程从指定段开始，依次申请不同资源；申请成功后运行指定的若干段，包含成功这一段。运行时每段收益为它实际持有的资源数，等待时没有收益。已取得的资源一直保留到整个进程结束、主动放弃或被抢走。

每段先申请，再计算收益，最后释放。普通申请中，空闲资源由编号最小的申请者取得，已有持有者的资源拒绝普通申请。四类进程的等待规则如下：

- X 类无限等待。
- A 类连续失败 $w$ 次后在段末释放所持资源，继续等待当前资源。
- B 类第 $w$ 次失败时放弃这次申请并运行当前任务。
- C 类前 $w$ 次失败后，在下一段强制申请。

对同一资源的强制申请者都开始运行，只有编号最大的实际持有资源，其他普通申请失败。被抢走资源的进程不重新执行已完成的任务。

输入 `n m`，随后依次给出每个进程的信息：

- X 类：`X st k a1 t1 ... ak tk`。
- 其他类：`类型 st w k a1 t1 ... ak tk`。

数据范围为 $n\le10$、$m\le40$，所有开始时间、忍耐限度和任务时长都不超过 20，每进程任务数不超过 40。

输出每个进程的总收益和从开始到结束的持续段数；永久等待则持续段数为 `-1`。

来源：[公开复刻题面（独立编写）](https://github.com/Dejoy1202/csp-lab/blob/main/problem-packs/202605/statements.json)；[曙梦 OJ 原题（可提交）](https://oj.shumeng.tech/p/CSP202605C)；[公开存档（目录已发现，内容待核对）](https://pcs2.roj.ac.cn/problems/shumeng/CSP202605C/)

### 题解

第三题的难点是**同一段内各步骤的顺序**。不要一边遍历进程一边修改资源并立即计算收益，否则结果会错误地依赖遍历顺序。

**状态**

资源数组 `own[r]` 记录唯一的实际持有者，0 表示空闲。进程记录“未开始、等待、运行、结束”四种状态、当前任务、已失败次数、剩余运行段数、累计收益及是否已因本次等待释放过资源。  
实际持有数量每段从 `own` 重新统计，资源被 C 类抢走时无需修改多个副本。

代码用状态 0、1、2、3 分别表示未开始、等待、运行和结束。普通申请只需记录每个资源的最小申请编号 `low`，强制申请只需记录最大编号 `high`；所有强制申请者都在 `ok` 中标记为可运行。`ok/drop/low/high/held` 使用全局数组，每段开始时分别清零，再记录本段申请与持有情况。

每段按四步执行：

1. 激活此段开始的进程，收集所有等待进程的普通申请和强制申请。
2. 按资源统一裁决。有强制申请则全部强制申请者进入运行、最大编号获得资源；否则，资源空闲时最小编号普通申请者成功。随后处理失败次数：B 类达到限度则也进入运行；A 类仅登记“段末释放”。
3. 申请全部完成后，按**此时的实际持有资源**给所有运行进程计算收益，并扣减剩余运行段数。新开始的任务也参与本段收益与扣减。
4. 本任务结束则下一段申请下一资源；全部任务结束则记录持续段数。统一释放结束进程及 A 类标记进程实际仍持有的资源。

**C 类的边界**

失败次数在本次普通申请失败后增加。只有段首已经失败至少 $w$ 次，才进入强制申请列表，因此强制发生在第一次申请段之后第 $w$ 段，不会提前一段。

**怎样判断永久等待？**

不能真的模拟到题目中的 $10^{100}$。每次进程开始、任务开始/结束或 A 类首次触发释放，都记为一次事件。设 $H$ 为所有开始时间、任务时长、忍耐限度加 1 的最大值。

若连续超过 $H$ 段没有事件，则既没有将要开始的进程，也没有仍在运行的任务或未到期的 B/C 类等待、A 类释放；其余请求只能永久等下去。

反过来，只要还有上述有限计时状态，就必在 $H$ 段内产生事件。资源不再变化且无人可申请成功，故可以结束模拟。

**正确性**

资源裁决分别准确实现强制申请优先、强制申请最大编号持有和普通申请最小编号成功的规则；收益统一在裁决后计算，释放统一在收益后执行。逐段归纳，所有进程状态、实际持有者与收益都与原过程相同。

无事件判定排除了全部未来能改变状态的原因，因此只会把永久等待的进程标为 `-1`。

**复杂度**

令总任务数为 $K$，事件数为 $O(n+K)$，有意义的时间轴长度为 $O(H(n+K))$。每段 $O(n+m)$，总时间 $O(H(n+K)(n+m))$，空间 $O(K+n+m)$。本题 $H\le21$。

### 代码

独立源码：[C.cpp](C.cpp)

```cpp
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=15,M=45;
int n,m,own[M],low[M],high[M],held[N];
bool ok[N],drop[N];
struct node{
    char tp;
    int st,w,num,a[M],t[M];
    int pos=1,fail,rem,state,dur=-1;
    bool rel;
    ll sum;
}p[N];
int main(){
    scanf("%d%d",&n,&m);
    int lim=1;
    for(int i=1;i<=n;++i){
        auto &x=p[i];
        scanf(" %c%d",&x.tp,&x.st);
        if(x.tp!='X'){
            scanf("%d",&x.w);
        }
        scanf("%d",&x.num);
        lim=max({lim,x.st,x.w+1});
        for(int j=1;j<=x.num;++j){
            scanf("%d%d",&x.a[j],&x.t[j]);
            lim=max(lim,x.t[j]);
        }
    }
    int cnt=0,quiet=0;
    for(int now=1;cnt<n;++now){
        bool event=0;
        memset(ok,0,sizeof ok);
        memset(drop,0,sizeof drop);
        memset(low,0,sizeof low);
        memset(high,0,sizeof high);
        memset(held,0,sizeof held);
        for(int i=1;i<=n;++i){
            auto &x=p[i];
            if(!x.state && x.st==now){
                x.state=1;
                event=1;
            }
            if(x.state!=1)continue;
            int r=x.a[x.pos];
            if(x.tp=='C' && x.fail>=x.w){
                high[r]=i;
                ok[i]=1;
            }
            else if(!low[r]){
                low[r]=i;
            }
        }
        for(int r=1;r<=m;++r){
            if(high[r]){
                own[r]=high[r];
            }
            else if(!own[r] && low[r]){
                own[r]=low[r];
                ok[low[r]]=1;
            }
        }
        for(int i=1;i<=n;++i){
            auto &x=p[i];
            if(x.state!=1)continue;
            bool run=ok[i];
            if(!run){
                ++x.fail;
                if(x.tp=='A' && !x.rel && x.fail==x.w){
                    drop[i]=1;
                    x.rel=1;
                    event=1;
                }
                if(x.tp=='B' && x.fail==x.w){
                    run=1;
                }
            }
            if(run){
                x.state=2;
                x.rem=x.t[x.pos];
                event=1;
            }
        }
        for(int r=1;r<=m;++r){
            if(own[r]){
                ++held[own[r]];
            }
        }
        for(int i=1;i<=n;++i){
            auto &x=p[i];
            if(x.state!=2)continue;
            x.sum+=held[i];
            if(--x.rem==0){
                event=1;
                if(++x.pos>x.num){
                    x.state=3;
                    x.dur=now-x.st+1;
                    drop[i]=1;
                    ++cnt;
                }
                else{
                    x.state=1;
                    x.fail=0;
                    x.rel=0;
                }
            }
        }
        for(int r=1;r<=m;++r){
            if(own[r] && drop[own[r]]){
                own[r]=0;
            }
        }
        quiet=event?0:quiet+1;
        if(quiet>lim)break;
    }
    for(int i=1;i<=n;++i){
        printf("%lld %d\n",p[i].sum,p[i].dur);
    }
    return 0;
}
```

<a id="problem-d"></a>

## D. 石子游戏

标签：`异或` · `前缀和` · `贪心` · `倍增`

本版验证：已通过 C++17 编译、110 组区间划分 DP 对拍、百万规模边界检查及保存样例。

<!-- refactor-online:D:start -->

重构版评测：100 分 Accepted（C++20/O2） [真实记录](https://oj.shumeng.tech/record/6b053f66e5d1fced2e44d927)。

原版评测记录：[历史记录 1](https://oj.shumeng.tech/record/6adce6eda67df0b81749b46e)。

<!-- refactor-online:D:end -->

### 题意

给定序列 $b_1,\ldots,b_n$。一个区间 $[l,r]$ 是“后手必胜区间”，当且仅当 $b_l\oplus b_{l+2}\oplus\cdots=0$，取到不超过 $r$ 的最后位置。每次查询 $[L,R]$，要将它完整切分成连续、无重叠、无空隙的非空区间，使其中后手必胜区间数量最多。本题直接采用这一判定结论，“必胜”均指后手必胜。

输入 `n q`、$n$ 个数，再输入 $q$ 组 `L R`。数据范围为 $n,q\le10^6$，$0\le b_i<2^{31}$。

对每组查询输出后手必胜区间的最大数量。

来源：[公开复刻题面（独立编写）](https://github.com/Dejoy1202/csp-lab/blob/main/problem-packs/202605/statements.json)；[曙梦 OJ 原题（可提交）](https://oj.shumeng.tech/p/CSP202605D)；[公开存档（目录已发现，内容待核对）](https://pcs2.roj.ac.cn/problems/shumeng/CSP202605D/)

### 题解

**先把完整切分转成选区间**

任意切分中的必胜区间都是互不相交的；反过来，任取若干互不相交的必胜区间，空隙都可以另切成区间。所以最大数量等于“最多选择多少个互不相交的必胜区间”。

**只考虑奇数长度的候选区间**

如果一个偶数长度区间必胜，最后一个数并未参与异或，删去最后一位后依然必胜且更早结束。因此寻找最早结束区间时，只需考虑右端点与左端点同奇偶的情况。

定义隔位异或前缀 $P_i=b_i\oplus P_{i-2}$，并规定 $P_{-1}=P_0=0$。对同奇偶的 $l,r$：

$$b_l\oplus b_{l+2}\oplus\cdots\oplus b_r=P_r\oplus P_{l-2}.$$

因此要找的是最早满足 $r\ge l$、$r\equiv l\pmod2$ 且 $P_r=P_{l-2}$ 的位置。  
倒序遍历 $l$，分别为两种奇偶维护“某个前缀值最近出现的位置”，即可用哈希表期望 $O(1)$ 查询。先插入 $P_l$ 再查询，才能包含长度为 1、值为 0 的区间。

**贪心：每次选结束位置最早的候选**

倒序扫描到 $l$ 时，用 `best` 保存左端点不小于 $l$ 的所有必胜区间里最小的右端点。它等于当前起点的最早右端点与之前 `best` 的较小值。  
选择它后，下一次从 `best+1` 开始，直接存入 `up[0][l]`。不存在候选时用 $n+2$ 表示无法再选。

交换论证：任意最优方案的第一个区间，都可以替换成最早结束区间；替换后不会挤占后续区间，也不会减少数量。递归应用即可得到贪心最优。

**多次查询用倍增跳贪心**

`up[0][l]=best+1`，表示选一次后下一次开始的位置；`up[t][l]` 表示选 $2^t$ 次后的位置。  
若 `up[t][l]<=R+1`，这 $2^t$ 个区间都完整位于查询范围内，可以一次取走。按 $t$ 从大到小跳，累计数量。

**正确性**

隔位前缀和奇偶限制准确找出所有必要的最早候选；后缀最小值允许跳过前面的非必胜部分。交换论证保证贪心达到最优，倍增只是重复同一贪心转移，因此查询答案正确。

**复杂度**

哈希预处理期望 $O(n)$，倍增预处理 $O(n\log n)$，每问 $O(\log n)$；空间 $O(n\log n)$。倒序扫描完成后，用 `clear()` 和 `rehash(0)` 清理哈希表并回收桶空间，再建立倍增表，以减少峰值内存。

### 代码

独立源码：[D.cpp](D.cpp)

```cpp
#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
const int N=1e6+5,M=21,K=2;
int n,q,pre[N],up[M][N];
struct Hash{
    size_t operator()(ull x)const{
        x+=0x9e3779b97f4a7c15ull;
        x=(x^(x>>30))*0xbf58476d1ce4e5b9ull;
        x=(x^(x>>27))*0x94d049bb133111ebull;
        return x^(x>>31);
    }
};
int main(){
    scanf("%d%d",&n,&q);
    for(int i=1;i<=n;++i){
        scanf("%d",&pre[i]);
        if(i>1){
            pre[i]^=pre[i-2];
        }
    }
    unordered_map<int,int,Hash>mp[K];
    for(auto &x:mp){
        x.reserve(n/2+1);
    }
    int best=n+1;
    for(int i=n;i>=1;--i){
        auto &h=mp[i&1];
        h[pre[i]]=i;
        int x=i>1?pre[i-2]:0;
        auto it=h.find(x);
        if(it!=h.end()){
            best=min(best,it->second);
        }
        up[0][i]=best+1;
    }
    for(auto &x:mp){
        x.clear();
        x.rehash(0);
    }
    for(int i=0;i<M;++i){
        up[i][n+1]=up[i][n+2]=n+2;
    }
    for(int i=1;i<M;++i){
        for(int j=1;j<=n;++j){
            up[i][j]=up[i-1][up[i-1][j]];
        }
    }
    while(q--){
        int l,r;
        scanf("%d%d",&l,&r);
        int ans=0;
        for(int i=M-1;i>=0;--i){
            if(up[i][l]<=r+1){
                ans+=1<<i;
                l=up[i][l];
            }
        }
        printf("%d\n",ans);
    }
    return 0;
}
```

<a id="problem-e"></a>

## E. 绝世好串

[加强版：绝世好串 - 1e6 测试](E2.md) · [独立源码](E2.cpp)

[加强版：绝世好串 - Bonus Ver.（Open Problem）](E3.md) · [独立源码](E3.cpp)


标签：`树` · `字典序` · `贪心` · `候选根淘汰` · `并查集` · `启发式合并` · `倍增`

本版验证：已通过 C++17 编译、24 组操作穷举、2042 组独立 DP 对拍、7 组十万点构造及保存样例。

<!-- refactor-online:E:start -->

重构版评测：100 分 Accepted（C++20/O2） [真实记录](https://oj.shumeng.tech/record/6b053fc5e5d1fced2e44d98f)。

原版评测记录：[历史记录 1](https://oj.shumeng.tech/record/6adce6efa67df0b81749b475)。

<!-- refactor-online:E:end -->

### 题意

树的点 $i$ 初始保存序列 `[i]`。一次聚拢选择中心 $u$，把 $u$ 和所有邻点上的非空序列作为完整块，任选块的顺序拼接，放在 $u$，其余参与点清空。块内部不能重排。第一次聚拢任意，之后每次必须接触至少一个长度不小于 2 的块。最终把全部整数聚成一个序列，求字典序最小的结果。

输入 $n$ 和 $n-1$ 条边，完整规模 $n\le10^5$。

输出字典序最小的完整序列。

题面：[公开存档](https://pcs2.roj.ac.cn/problems/shumeng/CSP202605E/)。完整算法参考 **zlxFTH** 的[原题非官方题解](https://www.zhihu.com/question/2043989350854156307/answer/2044499207764105133)。下文按学习顺序重述其算法，并用迭代遍历、倍增、延迟删除堆和并查集重新实现。Bonus 部分参考 **CYMario** 的[探索报告](https://zhuanlan.zhihu.com/p/2083646963501815540)，它研究的是取消后续聚拢限制的另一个版本。

原站练习：[曙梦 OJ 原题（可提交）](https://oj.shumeng.tech/p/CSP202605E)。

### 题解

**先理解唯一长块**

第一次操作后只有一个长块；后续操作必须碰到它，所以别处不能独立产生第二个长块。其余非空点仍是单字符。长块的位置可以沿树移动，收集新字符；没有新字符的移动也合法。

设长块是 $W$，首元素为 $h$。新吸收的单字符中，小于 $h$ 的升序放在前面，大于 $h$ 的升序放在后面。各块首元素互不相同，按首元素排序即可得到最小字典序。一次最优合并因此具有 $W\to LWR$ 的形式。

这里的局部贪心只决定**已经选定中心之后怎样拼接**，还没有解决应该先访问哪一条分支。后访问的分支可能把更小字符插到最前面，直接选择当前边界最小点会出错。

**小规模精确解仍保留**

原来的 `dp[mask][u]` 保存“已收集集合为 mask、长块位于 u 时的最小序列”。同一状态下，更大的内部排列在后续整块拼接中不会反超，故可以删去。  
转移枚举 u 及其邻点作为新中心，并处理集合不变的移动闭包。这份算法适用 $n\le10$，现在放在 [小规模 DP 源码](../tests/202605/oracle.cpp)，作为下方完整算法的独立对拍基准。

**从固定根到共同前缀**

固定第一次中心 $r$ 后，可以把字符第一次被收集的方向看成朝向 $r$ 的方向。之后各次加入的左段、右段使答案呈现

$$L_k\cdots L_1 B_r R_1\cdots R_k,$$

其中 $B_r$ 是第一次中心闭邻域的升序排列。枚举每个根分别求解会重复大量工作；完整算法逐个确定答案前缀，并同步缩小仍可能最优的根集合。

实现中未定向点组成连通候选区域 $A$；`to[u] == 0` 表示 u 还在 A 中，否则指向从 u 走向 A 的下一点。把某分支定向到其余区域，就淘汰该分支中的根。每个点只会被定向一次。  
选择根的过程中仍可暂时保留冗余的叶子候选，它们会在分支处理时一起淘汰。

**封口计数表达前缀约束**

一个中心贡献的左段已经进入答案、剩余右段需要留到后面时，称它已封口。定义

$$num[u]=\min\bigl(2,\ u\text{ 到 }A\text{ 的闭路径上的封口点数}\bigr),\qquad num[0]=0.$$

路径包括 u 和第一个进入 A 的点。只需区分 0、1、至少 2：跨过过多已封口中心会破坏已经确定的前缀。

`seal` 增加这项约束，`add` 沿已定向的反向枝条传播；达到 2 后无需继续重复增加。全程用显式栈，十万点长链也不依赖递归栈。

设刚输出的字符为 x，向上扫描候选 y。令 u 为 x 到 y 的第一步，v 为第二步（相邻时 v=0），令 $far=[d(x,y)\ge3]$。原题解给出的前缀可行性判据是：

1. $num[to[y]]+far\le1$；
2. 如果 x 仍在 A 且距离至少 2，将要定向的边必须仍在候选区域内：距离 2 时要求 u 在 A，距离至少 3 时要求 v 在 A。

第一个条件检查新字符与已封口段是否冲突；第二个条件保证还能留下一个与当前前缀兼容的根。代码中的 `step` 用倍增求路径上的第一步，不需要实际走完整条路径。

找到最小可行 y 后，若 x 在 A，按距离处理：

- 距离 1：把 x 除 y 方向外的候选分支全部指向 x。
- 距离 2：定向 $x\to u$。
- 距离至少 3：定向 $u\to v$。

若 x 已在 A 外，只有距离至少 3 时需要后一种定向。整侧定向时把已有封口约束同时传下去。

**不能漏掉“现在就以某点为根”的选择**

继续延长左侧前缀之前，当前前缀可能已经恰好走到某个初始中心块 $B_r$ 的末尾。  
此时需要比较：固定这个停止根后，下一个字符 z 是否比扫描得到的 y 更小。只有 $z<y$ 时立即选停止根；相等时继续延长，仍不劣。

实现中的 `stop` 记录这一额外候选；候选区域仅剩两个点时还需检查当前点。遗漏这个分支是直接按可行 y 贪心的常见错误。

**怎样得到固定根的下一字符**

`next` 共享已输出字符和历史事件，比较以下三种来源，无需为每个候选根重新建立完整模拟。

| 来源 | 保存的信息 | 下一步 |
|---|---|---|
| 当前中心 | 自身与邻点中未输出字符的小根堆 | 有字符时取最小者 |
| 黑色连通块边界 | 闭邻域已经输出完的中心缩成并查集；边界 a–b 的键为 b 除 a 外的最小邻点 | 在当前块的最小邻域编号之上取最小边界键 |
| 延迟的右段 | 封口时，进入字符恰为中心最小邻点才记录一个事件 | 查询当前阈值以下最近的事件，并检查它仍属于该块的有效边界 |

黑块的阈值是 $\min(C\cup N(C))$。边界候选表示下一段能取得的最小字符；红事件恢复先前暂缓的右段。比较二者后进入相应中心继续。

右段中心若已经空了，必须先将它并入黑块、再找出口；不能把“暂时空”直接当成“这条来源不存在”。这是实现中的 `b = 0` 所表达的优先收缩动作，并不是输出字符 0。

各点闭邻域堆使用全局 `used` 标记延迟删除，总共只有 $3n-2$ 个初始堆元素。黑块按大小合并边界集合；黑块最小编号独立保存，避免在同一集合里混用负数标记和真实编号。所有树上遍历、定向传播和并查集查找都使用迭代实现。

**正确性说明**

单长块不变量覆盖原题全部合法操作，按块首元素排序保证每次合并的局部最优。固定根模拟中的当前闭邻域、可进入边界和延迟右段，覆盖该根尚未输出部分的三种来源；黑块收缩只跳过已经输出的部分，保留全部有效出口。

筛根阶段用上述可行性判据保留能产生当前前缀的连通候选区域，并额外比较可能停在中央块末尾的根；只有在首个不同字符更大时才淘汰根。因此保留前缀始终与某个全局最优解兼容。

选定根后继续同一个固定根模拟，便得到完整最优序列。这一结构性算法来自引用的非官方题解；本地以操作穷举和独立 DP 检验了其实现。

**复杂度**

每个点至多定向一次，截断计数至多增加两次。堆元素总数线性，倍增预处理和路径首步查询共 $O(n\log n)$；边界集合的小并大给出保守 $O(n\log^2 n)$ 总时间。倍增表占 $O(n\log n)$，其他结构占 $O(n)$。适用于原题 $n\le10^5$。

**原题与 Bonus 的区别**

Bonus 允许在长块之外独立聚拢，因此可能同时存在多个长块，前面的状态压缩与根筛选不再适用。例如这棵树：

```text
6
1 2
1 5
1 6
2 4
3 6
```

原题的最优结果为 `1 2 4 5 6 3`，已由小规模 DP 和完整算法共同核对。Bonus 可以依次选择中心 `2, 4, 1, 6, 1, 2` 得到 `1 2 4 3 5 6`：先把 `[1,2,4]` 暂存在 4，再单独形成 `[3,5,6]`，最后连接。第三步没有接触长块，所以这条操作序列在原题中不合法。

CYMario 的文章针对 Bonus 分析了多块的位置、内部顺序和联合搬运状态，并报告了判定版本属于 NP 的论证；文中没有给出一般树上的多项式算法，也未完成 NP-hard 归约。这是该报告的研究范围，不能据此断言原题没有解，或者 Bonus 已被证明 NP 完全。备考时可把 Bonus 作为拓展阅读，原题使用本节算法。

**验证范围**

本版本通过保存样例、n≤6 的全部 1,442 棵有标号树以及 n=7…10 的 600 棵随机树，与保留的小规模 DP 共对拍 2,042 组；另运行 7 组十万点构造。

完整排列检查与压力运行不等于大规模最优性证明；详细结果和复现入口见 [gather-report.json](../tests/202605/gather-report.json)、[gather-stress-report.json](../tests/202605/gather-stress-report.json)。本地验证报告与原版在线评测记录分别保留。

全场验证与 B、C、D 整改复核见 [验证记录](../tests/202605/VALIDATION.md)、[独立校验报告](../tests/202605/randomized-202605-report.json)、[review 复核报告](../tests/202605/review-style-report.json)和[边界检查报告](../tests/202605/boundary-report.json)。

### 代码

独立源码：[E.cpp](E.cpp)

```cpp
// 候选根算法来源：zlxFTH
// https://www.zhihu.com/question/2043989350854156307/answer/2044499207764105133
#include<bits/stdc++.h>
#include<cassert>
using namespace std;
typedef pair<int,int> P;
typedef priority_queue<int,vector<int>,greater<int>> Q;
const int N=1e5+10,M=20;
const int INF=0x3f3f3f3f;
int n,cnt,root,cur,up[M][N],dep[N],to[N],num[N];
int fa[N],sz[N],mn[N];
bool used[N],blk[N];
vector<int>g[N],ans;
Q h[N];
set<int>s[N],red;
int step(int u,int v){
    if(dep[v]>dep[u]){
        int d=dep[v]-dep[u]-1;
        for(int i=0;i<M;++i){
            if(d>>i&1){
                v=up[i][v];
            }
        }
        if(up[0][v]==u)return v;
    }
    return up[0][u];
}
int getmin(int u,int v){
    for(int i=0;i<min(2,(int)g[u].size());++i){
        if(g[u][i]!=v)return g[u][i];
    }
    return INF;
}
int top(int u){
    while(!h[u].empty() && used[h[u].top()]){
        h[u].pop();
    }
    return h[u].empty()?INF:h[u].top();
}
void put(int u){
    assert(u>=1 && u<=n && !used[u]);
    used[u]=1;
    ans.push_back(u);
}
int find(int x){
    int rt=x;
    while(fa[rt]!=rt){
        rt=fa[rt];
    }
    while(x!=rt){
        int y=fa[x];
        fa[x]=rt;
        x=y;
    }
    return rt;
}
int merge(int u,int v){
    u=find(u);
    v=find(v);
    if(u==v)return u;
    if(sz[u]<sz[v]){
        swap(u,v);
    }
    fa[v]=u;
    sz[u]+=sz[v];
    mn[u]=min(mn[u],mn[v]);
    s[u].merge(s[v]);
    s[v].clear();
    return u;
}
int paint(int u){
    if(blk[u])return find(u);
    blk[u]=1;
    mn[u]=min(u,g[u].front());
    s[u].insert(INF);
    int rt=u;
    for(int &v:g[u]){
        if(!blk[v]){
            s[find(rt)].insert(getmin(v,u));
        }
        else{
            int x=find(v);
            s[x].erase(getmin(u,v));
            s[x].insert(INF);
            rt=merge(rt,x);
        }
    }
    return find(rt);
}
void add(int u,int v){
    if(!v)return;
    vector<int>st={u};
    while(!st.empty()){
        int x=st.back();
        st.pop_back();
        if(num[x]>=2)continue;
        num[x]=min(2,num[x]+v);
        for(int &y:g[x]){
            if(to[y]==x){
                st.push_back(y);
            }
        }
    }
}
void seal(int u,int v){
    if(num[u]>num[to[u]])return;
    add(u,1);
    if(v==g[u].front()){
        red.insert(v);
    }
}
void orient(int u,int p){
    vector<P>st={P(u,p)};
    while(!st.empty()){
        auto [x,y]=st.back();
        st.pop_back();
        assert(!to[x]);
        to[x]=y;
        --cnt;
        int v=num[y];
        num[x]=min(2,num[x]+v);
        for(int &z:g[x]){
            if(to[z]==x){
                add(z,v);
            }
            else if(z!=y && !to[z]){
                st.push_back(P(z,x));
            }
        }
    }
}
int next(int rt=0){
    if(rt){
        root=cur=rt;
    }
    while(1){
        int v=top(cur);
        if(v!=INF)return v;
        int id=paint(cur),x=mn[id];
        int a=*s[id].upper_bound(x);
        auto it=red.lower_bound(x);
        int u=0,b=INF;
        if(it!=red.begin()){
            int e=*prev(it);
            if(s[id].count(e)){
                u=to[e];
                b=top(u);
                // 先收缩已经输出完的延迟区域，再比较出口。
                if(b==INF){
                    b=0;
                }
            }
        }
        if(a<b){
            cur=step(a,root);
        }
        else{
            assert(u && b!=INF);
            cur=u;
        }
    }
}
int getroot(){
    int u=1,stop=0;
    while(cnt>1){
        int p=to[u];
        put(u);
        if(p){
            seal(p,u);
        }
        int v=u+1;
        int x=0,y=0;
        bool far=0;
        for(;v<=n;++v){
            x=step(u,v);
            y=x==v?0:step(x,v);
            far=y && y!=v;
            if(num[to[v]]+(int)far>1)continue;
            if(!p && y && to[far?y:x])continue;
            break;
        }
        if(v>n)return p?p:u;
        if(p){
            if(far){
                orient(x,y);
            }
            u=v;
            continue;
        }
        int rt=0;
        if(cnt==2 && y){
            rt=u;
        }
        else if(stop && !to[stop]){
            rt=stop;
        }
        if(rt && next(rt)<v)return rt;
        if(stop && x!=stop){
            seal(u,stop);
        }
        if(!y){
            for(int &z:g[u]){
                if(z!=v && !to[z]){
                    orient(z,u);
                }
            }
            stop=u;
        }
        else{
            if(far && x!=stop){
                stop=0;
            }
            orient(far?x:u,far?y:x);
            seal(x,u);
        }
        u=v;
    }
    return to[u]?to[u]:u;
}
int main(){
    scanf("%d",&n);
    for(int i=1;i<n;++i){
        int u,v;
        scanf("%d%d",&u,&v);
        g[u].push_back(v);
        g[v].push_back(u);
    }
    if(n==1){
        puts("1");
        return 0;
    }
    for(int i=1;i<=n;++i){
        fa[i]=i;
        sz[i]=1;
        sort(g[i].begin(),g[i].end());
        h[i].push(i);
        for(int &v:g[i]){
            h[i].push(v);
        }
    }
    vector<int>ord={1};
    for(int i=0;i<(int)ord.size();++i){
        int u=ord[i];
        for(int &v:g[u]){
            if(v==up[0][u])continue;
            up[0][v]=u;
            dep[v]=dep[u]+1;
            ord.push_back(v);
        }
    }
    for(int i=1;i<M;++i){
        for(int j=1;j<=n;++j){
            up[i][j]=up[i-1][up[i-1][j]];
        }
    }
    cnt=n;
    int rt=getroot();
    while((int)ans.size()<n){
        put(next(rt));
        rt=0;
    }
    for(int i=0;i<n;++i){
        printf("%d%c",ans[i]," \n"[i==n-1]);
    }
    return 0;
}
```

<!-- local-validation-attachments:start -->

### 验证附件

- [VALIDATION.md](../tests/202605/VALIDATION.md)
- [boundary-report.json](../tests/202605/boundary-report.json)
- [c-global-before.json](../tests/202605/c-global-before.json)
- [c-global-followup-report.json](../tests/202605/c-global-followup-report.json)
- [current-hash-gnu-revalidation.json](../tests/202605/current-hash-gnu-revalidation.json)
- [e-header-followup.json](../tests/202605/e-header-followup.json)
- [gather-report.json](../tests/202605/gather-report.json)
- [gather-stress-report.json](../tests/202605/gather-stress-report.json)
- [gnu-header-build-failure.json](../tests/202605/gnu-header-build-failure.json)
- [online-update-report.json](../tests/202605/online-update-report.json)
- [online-verdicts.json](../tests/202605/online-verdicts.json)
- [oracle.cpp](../tests/202605/oracle.cpp)
- [prose-final-review.json](../tests/202605/prose-final-review.json)
- [randomized-202605-report.json](../tests/202605/randomized-202605-report.json)
- [review-style-report.json](../tests/202605/review-style-report.json)
- [verify-c-global.py](../tests/202605/verify-c-global.py)

<!-- local-validation-attachments:end -->
