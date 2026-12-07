---
title: "CSP 202212 五题题解"
contest: "202212"
contest_month: "2022-12"
date: "2026-12-07"
updated: "2026-12-07"
tags: ["CSP", "浮点数", "等比数列", "动态规划", "拓扑序", "模拟", "矩阵", "启发式合并", "有序集合", "最近邻", "Dijkstra", "线段树优化建图", "可持久化线段树", "高精度"]
status: "published"
problems: [{"id": "A", "title": "现值计算", "tags": ["浮点数", "等比数列"], "status": "implemented", "code": "A.cpp", "anchor": "problem-a", "validation": "曙梦 OJ 100 分 Accepted；本地验证与源码对应关系见验证页。", "sources": [{"label": "曙梦 OJ 题面", "url": "https://oj.shumeng.tech/p/CSP202212A"}], "oj": {"key": "202212A", "record": "https://oj.shumeng.tech/record/6b16788c57ed2bd36c1e5450", "posted_at": "2026-12-07T09:12:44.995Z", "score": 100, "verdict": "Accepted", "source_sha256": "e92a80588d2950805c5b1dc805a820d78498bc9b638f75673ea683bbe5d63d85", "source_file": "202212/A.cpp", "submission_actor": "assistant", "status": "accepted", "language": "C++20/O2", "language_id": "cc.cc20o2", "platform": "shumeng", "observed_at": "2026-12-07"}}, {"id": "B", "title": "训练计划", "tags": ["动态规划", "拓扑序"], "status": "implemented", "code": "B.cpp", "anchor": "problem-b", "validation": "曙梦 OJ 100 分 Accepted；本地验证与源码对应关系见验证页。", "sources": [{"label": "曙梦 OJ 题面", "url": "https://oj.shumeng.tech/p/CSP202212B"}], "oj": {"key": "202212B", "record": "https://oj.shumeng.tech/record/6b16792b57ed2bd36c1e5738", "posted_at": "2026-12-07T09:15:23.432Z", "score": 100, "verdict": "Accepted", "source_sha256": "73a9ffb9be81236787b691786e3eda5e419819110aa83730e58bf57415d5825b", "source_file": "202212/B.cpp", "submission_actor": "assistant", "status": "accepted", "language": "C++20/O2", "language_id": "cc.cc20o2", "platform": "shumeng", "observed_at": "2026-12-07"}}, {"id": "C", "title": "JPEG 解码", "tags": ["模拟", "矩阵", "浮点数"], "status": "implemented", "code": "C.cpp", "anchor": "problem-c", "validation": "曙梦 OJ 100 分 Accepted；本地验证与源码对应关系见验证页。", "sources": [{"label": "曙梦 OJ 题面", "url": "https://oj.shumeng.tech/p/CSP202212C"}], "oj": {"key": "202212C", "record": "https://oj.shumeng.tech/record/6b16797757ed2bd36c1e5904", "posted_at": "2026-12-07T09:16:39.921Z", "score": 100, "verdict": "Accepted", "source_sha256": "9b53e6197cd81307250f93fb36ee57090ebd7ad37d55ae4c1b9084fe0e373182", "source_file": "202212/C.cpp", "submission_actor": "assistant", "status": "accepted", "language": "C++20/O2", "language_id": "cc.cc20o2", "platform": "shumeng", "observed_at": "2026-12-07"}}, {"id": "D", "title": "聚集方差", "tags": ["启发式合并", "有序集合", "最近邻"], "status": "implemented", "code": "D.cpp", "anchor": "problem-d", "validation": "曙梦 OJ 100 分 Accepted；本地验证与源码对应关系见验证页。", "sources": [{"label": "曙梦 OJ 题面", "url": "https://oj.shumeng.tech/p/CSP202212D"}], "oj": {"key": "202212D", "record": "https://oj.shumeng.tech/record/6b16844057ed2bd36c1e8d0b", "posted_at": "2026-12-07T10:02:40.381Z", "score": 100, "verdict": "Accepted", "source_sha256": "6fd556525dba737b4db5db5a16a0b045446eee3f7c2019191e015e06a9b70a70", "source_file": "202212/D.cpp", "submission_actor": "assistant", "status": "accepted", "language": "C++20/O2", "language_id": "cc.cc20o2", "platform": "shumeng", "observed_at": "2026-12-07"}}, {"id": "E", "title": "星际网络", "tags": ["Dijkstra", "线段树优化建图", "可持久化线段树", "高精度"], "status": "implemented", "code": "E.cpp", "anchor": "problem-e", "validation": "曙梦 OJ 100 分 Accepted；本地验证与源码对应关系见验证页。", "sources": [{"label": "曙梦 OJ 题面", "url": "https://oj.shumeng.tech/p/CSP202212E"}], "oj": {"key": "202212E", "record": "https://oj.shumeng.tech/record/6b16851757ed2bd36c1e9105", "posted_at": "2026-12-07T10:06:16.219Z", "score": 100, "verdict": "Accepted", "source_sha256": "d62b5aaf85e2c77f6caece8db9e8e939fd217661a80b5dab0d5501b940d111e3", "source_file": "202212/E.cpp", "submission_actor": "assistant", "status": "accepted", "language": "C++20/O2", "language_id": "cc.cc20o2", "platform": "shumeng", "observed_at": "2026-12-07"}}]
---

# CSP 202212 五题题解

[验证记录](../tests/20261207/VALIDATION.md) · [返回总目录](../README.md)

<a id="problem-a"></a>

## A. 现值计算

标签：`浮点数` · `等比数列`

本地验证与当前源码评测见 [验证记录](../tests/20261207/VALIDATION.md)。

<!-- online:202212A:start -->

当前源码评测：100 分 Accepted（C++20/O2） [真实记录](https://oj.shumeng.tech/record/6b16788c57ed2bd36c1e5450)。

<!-- online:202212A:end -->

### 题意

项目第 $k$ 年收入或支出 $x_k$，年利率为 $r$，折算成当前价值是 $x_k(1+r)^{-k}$。计算第 0 年至第 $n$ 年的总现值。

输入 $n,r$，再给出 $n+1$ 个整数。满足 $n\le50$、$0<r<1$，利率最多三位小数，每年收支绝对值不超过 1000。

输出总现值，绝对误差不超过 $0.1$。

### 题解

**递推折现系数**

令 `w=1`，依次把 `x*w` 加入答案，再执行 `w/=1+r`。这样第 $k$ 次处理时，`w` 恰为 $(1+r)^{-k}$。第 0 年也要计入，循环一共执行 $n+1$ 次。

**正确性与复杂度**

折现系数的递推直接来自等比关系，累计值正是题目要求的和。使用 `double` 并输出六位小数即可满足误差要求。时间 $O(n)$，额外空间 $O(1)$。

来源：[曙梦 OJ](https://oj.shumeng.tech/p/CSP202212A)。

### 代码

独立源码：[A.cpp](A.cpp)

```cpp
#include<bits/stdc++.h>
using namespace std;
int n;
double r,ans,w=1;
int main(){
    scanf("%d%lf",&n,&r);
    for(int i=0;i<=n;++i){
        int x;
        scanf("%d",&x);
        ans+=x*w;
        w/=1+r;
    }
    printf("%.6lf\n",ans);
    return 0;
}
```

<a id="problem-b"></a>

## B. 训练计划

标签：`动态规划` · `拓扑序`

本地验证与当前源码评测见 [验证记录](../tests/20261207/VALIDATION.md)。

<!-- online:202212B:start -->

当前源码评测：100 分 Accepted（C++20/O2） [真实记录](https://oj.shumeng.tech/record/6b16792b57ed2bd36c1e5738)。

<!-- online:202212B:end -->

### 题意

在 $n$ 天内完成 $m$ 项训练，第 $i$ 项耗时 $t_i$ 天，至多依赖一项编号更小的训练 $p_i$。前置训练结束的次日才能开始后继；不同训练可以同时进行。求每项最早开始时间，并在全部训练能按期完成时求最晚开始时间。

输入 $n,m$、全部 $p_i$、全部 $t_i$。满足 $n\le365$、$m\le100$、$0\le p_i<i$、$1\le t_i\le n$，$p_i=0$ 表示没有依赖。

第一行输出最早开始时间。只有所有训练都能在第 $n$ 天结束前完成时，才输出第二行的最晚开始时间。

### 题解

**正序求最早，逆序求最晚**

用 `ed[i]` 表示最早结束时间，设 `ed[0]=0`。因为前置编号更小，正序直接计算：

$$st_i=ed_{p_i}+1,\qquad ed_i=st_i+t_i-1.$$

若有 $ed_i>n$，全部训练不能按期完成，输出第一行后结束。

否则令每项最晚开始时间初值为 $ls_i=n-t_i+1$。逆序处理 $i$ 时，把约束传给其前置项目：

$$ls_{p_i}\gets\min(ls_{p_i},ls_i-t_{p_i}).$$

减去的是前置项目的耗时，因为前置必须在后继开始前完整结束。逆序保证每个后继的最终限制都已经传入。

**正确性与复杂度**

正序递推逐层满足全部依赖并取最早值。逆序递推同时满足总截止日期与所有后继的开始上界，因而得到各项可行的最晚开始时间。时间 $O(m)$，空间 $O(m)$。

来源：[曙梦 OJ](https://oj.shumeng.tech/p/CSP202212B)。

### 代码

独立源码：[B.cpp](B.cpp)

```cpp
#include<bits/stdc++.h>
using namespace std;
const int N=105;
int n,m,p[N],t[N],ed[N],ls[N];
bool ok=1;
int main(){
    scanf("%d%d",&n,&m);
    for(int i=1;i<=m;++i){
        scanf("%d",&p[i]);
    }
    for(int i=1;i<=m;++i){
        scanf("%d",&t[i]);
        int st=ed[p[i]]+1;
        ed[i]=st+t[i]-1;
        if(ed[i]>n)ok=0;
        ls[i]=n-t[i]+1;
        printf("%d%c",st,i==m?'\n':' ');
    }
    if(!ok)return 0;
    for(int i=m;i>=1;--i){
        if(p[i])ls[p[i]]=min(ls[p[i]],ls[i]-t[p[i]]);
    }
    for(int i=1;i<=m;++i){
        printf("%d%c",ls[i],i==m?'\n':' ');
    }
    return 0;
}
```

<a id="problem-c"></a>

## C. JPEG 解码

标签：`模拟` · `矩阵` · `浮点数`

本地验证与当前源码评测见 [验证记录](../tests/20261207/VALIDATION.md)。

<!-- online:202212C:start -->

当前源码评测：100 分 Accepted（C++20/O2） [真实记录](https://oj.shumeng.tech/record/6b16797757ed2bd36c1e5904)。

<!-- online:202212C:end -->

### 题意

解码一个 $8\times8$ 的 JPEG 最小编码单元。将扫描数据按 Z 字形填回矩阵，未填位置为 0；按要求停在填充、反量化或完整逆变换阶段。

输入量化矩阵 $Q$、扫描长度 $n$、任务编号 $T$、扫描序列。满足 $0\le n\le64$、$T\in\{0,1,2\}$、$1\le Q_{i,j}\le255$，扫描值绝对值小于 256。

输出一个 $8\times8$ 整数矩阵：$T=0$ 为填充矩阵，$T=1$ 为逐项乘以 $Q$ 后的矩阵，$T=2$ 为最终像素矩阵。

### 题解

**按反对角线填写 Z 字序列**

固定 $s=i+j$，每条反对角线上的点按一个方向访问，相邻两条线方向相反。奇数线从上往下，偶数线从下往上；过滤超出矩阵的下标。只读取前 $n$ 个合法位置，其余保留为 0。

若 $T\ge1$，执行 $M_{i,j}\gets M_{i,j}Q_{i,j}$。若 $T=2$，继续计算

$$M'_{i,j}=\frac14\sum_{u=0}^7\sum_{v=0}^7\alpha(u)\alpha(v)M_{u,v}\cos\left(\frac\pi8(i+\tfrac12)u\right)\cos\left(\frac\pi8(j+\tfrac12)v\right),$$

其中 $\alpha(0)=\sqrt{1/2}$，其余为 1。预处理 `c[i][u]`，把对应的 $\alpha(u)$ 一并乘进去，即可直接四重循环。

最后先加 128，再四舍五入，截到 $[0,255]$。不能先把逆变换结果取整再加偏移，也不能遗漏低频系数中的 $\alpha(0)$。

**正确性与复杂度**

三个阶段逐项实现题目规定的逆过程，最后的舍入和截断也按定义执行，因此结果正确。矩阵边长固定为 8，时间和空间均为 $O(1)$；按边长 $B$ 计则为 $O(B^4)$ 时间、$O(B^2)$ 空间。

来源：[曙梦 OJ](https://oj.shumeng.tech/p/CSP202212C)。

### 代码

独立源码：[C.cpp](C.cpp)

```cpp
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
```

<a id="problem-d"></a>

## D. 聚集方差

标签：`启发式合并` · `有序集合` · `最近邻`

本地验证与当前源码评测见 [验证记录](../tests/20261207/VALIDATION.md)。

<!-- online:202212D:start -->

当前源码评测：100 分 Accepted（C++20/O2） [真实记录](https://oj.shumeng.tech/record/6b16844057ed2bd36c1e8d0b)。

<!-- online:202212D:end -->

### 题意

给定一棵以 1 为根的树，每个点有数值 $a_i$。对子树内每个点，找到子树中另一个数值最接近的点，将差的平方求和。只有一个点的子树答案为 0，重复数值按不同点分别计入。

输入 $n$、$p_2,\ldots,p_n$、$a_1,\ldots,a_n$。满足 $2\le n\le3\times10^5$、$1\le p_i<i$、$0\le a_i\le10^9$。

逐行输出每棵子树的平方差总和，不需要除以子树大小。

### 题解

**有序集合只需检查前驱和后继**

将集合元素记为 `(数值, 点编号)`，这样相等的数值也能分别保存。一个元素的最近邻必为有序集合中的前驱或后继；若两边都有，取差较小的一边。

向集合插入新元素时，只有新元素及其直接前驱、后继的最近邻贡献可能变化。因此先减去两个旧邻点的贡献，插入后再加入三个新贡献，便能维护总和。

代码对不存在邻点的距离暂取 $10^9$。单元素集合内部保存这个哨兵平方，插入第二个元素时会被准确减去；真正记录子树答案时，单元素情况单独输出 0。其他情况的最近邻距离不超过 $10^9$，不会受到哨兵影响。

**从小集合合并到大集合**

由于 $p_i<i$，逆序处理节点即可保证所有孩子已经处理完成。保留当前子树的集合，加入本节点数值并记录答案，再将它与父节点已经收集的集合合并。每次都将较小集合的元素逐个插入较大集合，然后清空小集合。

一个元素每次被搬运后，所属集合大小至少翻倍，因此总共搬运 $O(\log n)$ 次，每次插入和修正贡献需要 $O(\log n)$。

**正确性与复杂度**

局部更新只涉及可能改变最近邻的三个位置，其余贡献保持不变。逆序处理时集合恰为该点完整子树，因此记录的答案正确。时间 $O(n\log^2 n)$，空间 $O(n)$。总和的上界不超过两端间距平方的两倍，使用 64 位整数。

来源：[曙梦 OJ](https://oj.shumeng.tech/p/CSP202212D)。

### 代码

独立源码：[D.cpp](D.cpp)

```cpp
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> P;
const int N=3e5+10;
int n,p[N],a[N],rt[N];
ll ans[N],sum[N];
set<P>s[N];
ll value(int id,set<P>::iterator it){
    ll d=1e9;
    if(it!=s[id].begin())d=min(d,(ll)it->first-prev(it)->first);
    if(next(it)!=s[id].end())d=min(d,(ll)next(it)->first-it->first);
    return d*d;
}
void add(int id,P v){
    auto it=s[id].lower_bound(v);
    if(it!=s[id].end())sum[id]-=value(id,it);
    if(it!=s[id].begin())sum[id]-=value(id,prev(it));
    it=s[id].insert(v).first;
    sum[id]+=value(id,it);
    if(next(it)!=s[id].end())sum[id]+=value(id,next(it));
    if(it!=s[id].begin())sum[id]+=value(id,prev(it));
}
int main(){
    scanf("%d",&n);
    for(int i=2;i<=n;++i){
        scanf("%d",&p[i]);
    }
    for(int i=1;i<=n;++i){
        scanf("%d",&a[i]);
        rt[i]=i;
    }
    for(int u=n;u>=1;--u){
        int x=rt[u];
        add(x,P(a[u],u));
        ans[u]=s[x].size()==1?0:sum[x];
        if(!p[u])continue;
        int y=rt[p[u]];
        if(s[x].size()>s[y].size())swap(x,y);
        for(auto &v:s[x]){
            add(y,v);
        }
        s[x].clear();
        rt[p[u]]=y;
    }
    for(int i=1;i<=n;++i){
        printf("%lld\n",ans[i]);
    }
    return 0;
}
```

<a id="problem-e"></a>

## E. 星际网络

标签：`Dijkstra` · `线段树优化建图` · `可持久化线段树` · `高精度`

本地验证与当前源码评测见 [验证记录](../tests/20261207/VALIDATION.md)。

<!-- online:202212E:start -->

当前源码评测：100 分 Accepted（C++20/O2） [真实记录](https://oj.shumeng.tech/record/6b16851757ed2bd36c1e9105)。

<!-- online:202212E:end -->

### 题意

$n$ 颗星球通过 $m$ 颗单向中继卫星通信。卫星 $i$ 将来源区间 $[l_{1i},r_{1i}]$ 中的任意星球连接到目标区间 $[l_{2i},r_{2i}]$ 中的任意星球，延迟为 $a_i2^{b_i}$。求 1 号星球到其他星球的最短往返延迟。

输入 $n,m$，接着输入每颗卫星的两个区间和 $a_i,b_i$。满足 $n,m\le10^5$、$1\le a_i\le10^9$、$0\le b_i\le10^5$，区间端点位于 $[1,n]$。

按编号输出其余 $n-1$ 颗星球的最短往返延迟对 $10^9+7$ 的余数。任一方向不可达时输出 $-1$。

### 题解

**两棵线段树压缩区间连边**

一棵线段树的边从叶子指向父亲，用于汇聚来源区间；另一棵从父亲指向孩子，用于展开目标区间。两棵树共用表示星球的叶子。

每颗卫星拆成入口和出口两个节点。来源区间分解出的 $O(\log n)$ 个汇聚节点以零权连向入口，入口到出口连唯一的有权边，出口再以零权连向目标区间的展开节点。图有 $O(n+m)$ 个点、$O(n+m\log n)$ 条边。

从 1 跑一次 Dijkstra 得到去程；交换每颗卫星的来源、目标区间，再跑一次得到回程。由于卫星的有权边只有一条，每轮只有 $m$ 次需要进行大整数加法。

**以 $2^{32}$ 为进制保存距离**

权值指数很大，普通整数无法保存完整距离，浮点数也无法保证比较结果。使用可持久化线段树保存大整数的各个 32 位数位，低位在左，高位在右。$a2^b$ 从第 $\lfloor b/32\rfloor$ 个数位开始加，跨位部分和进位继续向右传递。全为最大数位的子树遇到进位时，可以整体清零并继续进位。

每个叶子由精确的 32 位数值确定身份，每个内部节点由左右孩子身份确定身份。通过哈希表驻留相同节点，但键的比较是完整整数相等，哈希碰撞只影响查找性能，不影响正确性。这样，相同的大整数片段必定具有相同节点编号。

比较两个距离时，从高位子树开始：编号相同则整段相等，否则递归到最高的不同数位。每次比较只访问 $O(\log B)$ 层，$B=4096$ 为数位个数。节点额外维护本段值的模数余数，最后直接读取根上的余数。

**正确性与复杂度**

压缩图上的每次有权穿越准确对应一次卫星通信，零权树边只负责选择区间内的星球，因此保持所有最短路。所有权值非负，Dijkstra 仍然适用；精确驻留与高位优先比较保证优先队列和松弛使用真实整数大小。

任一最短路可去掉重复顶点，卫星使用次数不超过 $m$，位长至多 $10^5+30+\lceil\log_2 m\rceil$，4096 个数位足够。记压缩图规模为 $V,E$，时间为 $O(E\log V\log B+m\log B)$，空间为 $O(E+V+m\log B)$。连续进位经过整段最大数位时直接跳过，不逐位扫描。

来源：[曙梦 OJ](https://oj.shumeng.tech/p/CSP202212E)。

### 代码

独立源码：[E.cpp](E.cpp)

```cpp
#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef pair<int,int> P;
const int N=5e5+10,K=4096,H=12,mod=1e9+7;
int n,m,cnt,head[N],up[N],down[N],dis[N],pw[H+1];
bool vis[N];
struct satellite{
    int l,r,u,v,a,b;
}a[N];
struct edge{
    int v,nxt,w;
};
vector<edge>g;
struct integer{
    struct node{
        int ls,rs,val;
        unsigned v;
        bool full;
    };
    vector<node>e;
    unordered_map<ull,int>ids;
    unordered_map<unsigned,int>leaf;
    void init(){
        e.clear();ids.clear();leaf.clear();
        e.push_back({0,0,0,0,0});
        e.reserve(3000000);
        ids.reserve(3000000);
        leaf.reserve(300000);
    }
    int make(unsigned v){
        if(!v)return 0;
        auto it=leaf.find(v);
        if(it!=leaf.end())return it->second;
        int id=e.size();
        e.push_back({0,0,(int)(v%mod),v,v==UINT_MAX});
        leaf.emplace(v,id);
        return id;
    }
    int merge(int x,int y,int h){
        if(!x && !y)return 0;
        ull key=((ull)(unsigned)x<<32)|(unsigned)y;
        auto it=ids.find(key);
        if(it!=ids.end())return it->second;
        int id=e.size();
        int val=(e[x].val+1ll*e[y].val*pw[h-1])%mod;
        e.push_back({x,y,val,0,e[x].full && e[y].full});
        ids.emplace(key,id);
        return id;
    }
    int add(int p,int h,int l,int x,ull &v){
        if(!v)return p;
        if(l==x && v==1 && e[p].full)return 0;
        if(!h){
            ull sum=(ull)e[p].v+v;
            v=sum>>32;
            return make((unsigned)sum);
        }
        int mid=l+(1<<(h-1));
        int u=e[p].ls,w=e[p].rs;
        if(x<mid){
            u=add(u,h-1,l,x,v);
            x=mid;
        }
        if(v)w=add(w,h-1,mid,x,v);
        return merge(u,w,h);
    }
    int add(int p,int v,int b){
        ull x=(ull)(unsigned)v<<(b%32);
        return add(p,H,0,b/32,x);
    }
    bool less(int x,int y,int h=H){
        if(x==y)return 0;
        if(!h)return e[x].v<e[y].v;
        if(e[x].rs!=e[y].rs)return less(e[x].rs,e[y].rs,h-1);
        return less(e[x].ls,e[y].ls,h-1);
    }
}num;
struct cmp{
    bool operator()(const P &x,const P &y)const{
        return num.less(y.first,x.first);
    }
};
void add(int u,int v,int w=0){
    g.push_back({v,head[u],w});
    head[u]=g.size()-1;
}
void build(int p,int l,int r){
    if(l==r){
        up[p]=down[p]=l;
        return;
    }
    int mid=(l+r)/2;
    up[p]=++cnt;down[p]=++cnt;
    build(p*2,l,mid);build(p*2+1,mid+1,r);
    add(up[p*2],up[p]);add(up[p*2+1],up[p]);
    add(down[p],down[p*2]);add(down[p],down[p*2+1]);
}
void link(int p,int l,int r,int x,int y,int u,bool rev){
    if(x<=l && r<=y){
        if(rev)add(up[p],u);
        else add(u,down[p]);
        return;
    }
    int mid=(l+r)/2;
    if(x<=mid)link(p*2,l,mid,x,y,u,rev);
    if(y>mid)link(p*2+1,mid+1,r,x,y,u,rev);
}
vector<int> solve(bool rev){
    cnt=n;
    g.clear();
    memset(head,-1,sizeof head);
    memset(dis,-1,sizeof dis);
    memset(vis,0,sizeof vis);
    build(1,1,n);
    for(int i=1;i<=m;++i){
        int u=++cnt,v=++cnt;
        auto t=a[i];
        if(rev){
            swap(t.l,t.u);swap(t.r,t.v);
        }
        link(1,1,n,t.l,t.r,u,1);
        add(u,v,i);
        link(1,1,n,t.u,t.v,v,0);
    }
    num.init();
    priority_queue<P,vector<P>,cmp>q;
    dis[1]=0;
    q.push(P(0,1));
    while(!q.empty()){
        auto [d,u]=q.top();
        q.pop();
        if(vis[u] || dis[u]!=d)continue;
        vis[u]=1;
        for(int i=head[u];i!=-1;i=g[i].nxt){
            auto [v,nxt,w]=g[i];
            if(vis[v])continue;
            int nd=d;
            if(w)nd=num.add(d,a[w].a,a[w].b);
            if(dis[v]==-1 || num.less(nd,dis[v])){
                dis[v]=nd;
                q.push(P(nd,v));
            }
        }
    }
    vector<int>ans(n+1,-1);
    for(int i=1;i<=n;++i){
        if(dis[i]!=-1)ans[i]=num.e[dis[i]].val;
    }
    return ans;
}
int main(){
    scanf("%d%d",&n,&m);
    for(int i=1;i<=m;++i){
        scanf("%d%d%d%d%d%d",&a[i].l,&a[i].r,&a[i].u,&a[i].v,&a[i].a,&a[i].b);
    }
    pw[0]=(1ull<<32)%mod;
    for(int i=1;i<=H;++i){
        pw[i]=1ll*pw[i-1]*pw[i-1]%mod;
    }
    g.reserve(4*n+36*m);
    auto x=solve(0),y=solve(1);
    for(int i=2;i<=n;++i){
        int ans=x[i]==-1 || y[i]==-1?-1:(x[i]+y[i])%mod;
        printf("%d%c",ans,i==n?'\n':' ');
    }
    return 0;
}
```
