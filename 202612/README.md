---
title: "CSP 202612 五题题解"
contest: "202612"
contest_month: "2026-12"
date: "2026-12-13"
updated: "2026-12-14"
tags: ["CSP", "模拟", "中位数", "线性插值", "前缀和", "二分答案", "调和级数", "字符串", "位运算", "精度", "树", "并查集", "可撤销并查集", "离线", "数论", "单调栈", "有序集合", "线段树", "历史和"]
status: "published"
problems: [{"id": "A", "title": "四分位数", "tags": ["模拟", "中位数", "线性插值"], "status": "implemented", "code": "A.cpp", "anchor": "problem-a", "validation": "曙梦 OJ 100 分 Accepted（C++20/O2），提交源码与本文一致。", "sources": [{"label": "曙梦 OJ 题面", "url": "https://oj.shumeng.tech/p/CSP202612A"}], "oj": {"key": "202612A", "record": "https://oj.shumeng.tech/record/6b1e9481c781d26ea886b11f", "posted_at": "2026-12-13T20:50:09+08:00", "score": 100, "verdict": "Accepted", "source_sha256": "d72a195379549c9fe9e1fd052de624172d843cda97c43e292434fbfb75529289", "source_file": "202612/A.cpp", "submission_actor": "user", "source_verification": "exact visible record source compared with current file", "status": "accepted", "language": "C++20/O2", "language_id": "cc.cc20o2", "platform": "shumeng", "observed_at": "2026-12-14"}}, {"id": "B", "title": "来电排班", "tags": ["前缀和", "二分答案", "调和级数"], "status": "implemented", "code": "B.cpp", "anchor": "problem-b", "validation": "曙梦 OJ 100 分 Accepted（C++20/O2），提交源码与本文一致。", "sources": [{"label": "曙梦 OJ 题面", "url": "https://oj.shumeng.tech/p/CSP202612B"}], "oj": {"key": "202612B", "record": "https://oj.shumeng.tech/record/6b1f9dbf6c778bf1252005e2", "posted_at": "2026-12-14T15:41:51+08:00", "score": 100, "verdict": "Accepted", "source_sha256": "9a67ea15a6f8e7436956180d67a6f5e7bc6ae0514c98784208819b0d504fefa9", "source_file": "202612/B.cpp", "submission_actor": "user", "source_verification": "exact visible record source compared with current file", "status": "accepted", "language": "C++20/O2", "language_id": "cc.cc20o2", "platform": "shumeng", "observed_at": "2026-12-14"}}, {"id": "C", "title": "浮点解析", "tags": ["字符串", "位运算", "模拟", "精度"], "status": "implemented", "code": "C.cpp", "anchor": "problem-c", "validation": "曙梦 OJ 100 分 Accepted（C++20/O2），提交源码与本文一致。", "sources": [{"label": "曙梦 OJ 题面", "url": "https://oj.shumeng.tech/p/CSP202612C"}], "oj": {"key": "202612C", "record": "https://oj.shumeng.tech/record/6b1f9ddd6c778bf12520063d", "posted_at": "2026-12-14T15:42:21+08:00", "score": 100, "verdict": "Accepted", "source_sha256": "3c68297cb714b5d62581d44e0125ea6f717a1a7042474e599822d8a4e0b96e04", "source_file": "202612/C.cpp", "submission_actor": "user", "source_verification": "exact visible record source compared with current file", "status": "accepted", "language": "C++20/O2", "language_id": "cc.cc20o2", "platform": "shumeng", "observed_at": "2026-12-14"}}, {"id": "D", "title": "星际虫洞", "tags": ["树", "并查集", "可撤销并查集", "离线"], "status": "implemented", "code": "D.cpp", "anchor": "problem-d", "validation": "递归版在曙梦 OJ 获得 100 分 Accepted（C++20/O2），提交源码与本文一致。", "sources": [{"label": "曙梦 OJ 题面", "url": "https://oj.shumeng.tech/p/CSP202612D"}], "oj": {"key": "202612D", "record": "https://oj.shumeng.tech/record/6b1f9dfd6c778bf125200709", "posted_at": "2026-12-14T15:42:53+08:00", "score": 100, "verdict": "Accepted", "source_sha256": "417395eca159327ee46a5ab123e1b7da264cf6258f4ffac514faee53db150c96", "source_file": "202612/D.cpp", "submission_actor": "user", "source_verification": "exact visible record source compared with current file", "status": "accepted", "language": "C++20/O2", "language_id": "cc.cc20o2", "platform": "shumeng", "observed_at": "2026-12-14"}}, {"id": "E", "title": "最小公倍数", "tags": ["数论", "单调栈", "有序集合", "线段树", "历史和", "离线"], "status": "implemented", "code": "E.cpp", "anchor": "problem-e", "validation": "曙梦 OJ 100 分 Accepted（C++20/O2），提交源码与本文一致。", "sources": [{"label": "曙梦 OJ 题面", "url": "https://oj.shumeng.tech/p/CSP202612E"}], "oj": {"key": "202612E", "record": "https://oj.shumeng.tech/record/6b1f9e486c778bf12520079f", "posted_at": "2026-12-14T15:44:08+08:00", "score": 100, "verdict": "Accepted", "source_sha256": "1a0e80fd9d1bc3e8ee6cc4aa20fe6f9c378342f60d29b75f7b7260b4841df77a", "source_file": "202612/E.cpp", "submission_actor": "user", "source_verification": "exact visible record source compared with current file", "status": "accepted", "language": "C++20/O2", "language_id": "cc.cc20o2", "platform": "shumeng", "observed_at": "2026-12-14"}}]
---
# CSP 202612 五题题解

[在线阅读](https://code92007.github.io/csp/#/contest/202612) · [本版验证记录](../tests/202612/VALIDATION.md)

本场为 2026 年 12 月 13 日第 44 次 CSP 认证。题意依据用户提供的 `CSP44-statement.pdf` 整理，讲解和代码独立编写。

**A–E 五题均在曙梦 OJ 获得 100 分 Accepted，D 题两个版本均获满分。** 六份提交的源码已逐一核对。查看提交详情需登录曙梦 OJ。

<a id="problem-a"></a>

## A. 四分位数

标签：`模拟` · `中位数` · `线性插值`

本版验证：已通过 C++17 编译、3 个 PDF 样例和 320 组精确有理数基准对拍。

[曙梦 OJ 题面](https://oj.shumeng.tech/p/CSP202612A) · [100 分 Accepted](https://oj.shumeng.tech/record/6b1e9481c781d26ea886b11f)（C++20/O2）

### 题意

给定已经升序排列的 $n$ 个数，分别用中位数法和线性插值法计算下四分位数 $Q_1$、中位数 $Q_2$、上四分位数 $Q_3$。中位数法先取整个序列的中位数，再对前后各 $\lfloor n/2\rfloor$ 个数取中位数；奇数长度时，正中的数不参与两侧计算。插值法将 $(i,a_i)$ 顺次连成折线，取横坐标 $1+(n-1)/4$、$1+(n-1)/2$、$1+3(n-1)/4$ 对应的函数值。

输入第一行为 $n$，第二行为 $n$ 个实数。满足 $4\le n\le1000$，$0\le a_1\le\cdots\le a_n\le1$，每个数最多三位小数。

输出两行，每行依次为对应方法的 $Q_1,Q_2,Q_3$，绝对误差小于 $10^{-6}$ 即可。

来源：第 44 次 CSP 认证题面《四分位数》，PDF 第 2–5 页。

### 题解

**统一处理奇偶长度的中位数**

对下标从 1 开始的闭区间 $[l,r]$，中间两个位置可以统一写成

$$\left\lfloor\frac{l+r}{2}\right\rfloor,\qquad
\left\lfloor\frac{l+r+1}{2}\right\rfloor.$$

取两者的平均值即可。长度为奇数时，这两个位置相同。令 $k=\lfloor n/2\rfloor$，分别调用 `mid(1,k)`、`mid(1,n)`、`mid(n-k+1,n)`，自然跳过奇数长度时的中间元素。

**用整数确定插值位置**

第 $i$ 个分位点的横坐标为 $(4+(n-1)i)/4$，其中 $i=1,2,3$。将分子除以 4，得到整数部分 $p$ 和余数 $r$，对应函数值为

$$a_p+\frac r4(a_{p+1}-a_p).$$

这样无需对浮点横坐标取整，也能正确处理分位点恰好落在整数位置的情形。保留八位小数足以满足误差要求。

**正确性**

`mid` 在奇数长度时返回中间元素，在偶数长度时返回中间两数的平均值，恰好实现方法一。方法二的整数商和余数精确表示目标横坐标，代入题目给出的线性插值公式即得答案。

**复杂度**

时间 $O(n)$，空间 $O(n)$。

### 代码

独立源码：[A.cpp](A.cpp)

```cpp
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
```

<a id="problem-b"></a>

## B. 来电排班

标签：`前缀和` · `二分答案` · `调和级数`

本版验证：已通过 C++17 编译、PDF 样例、1,792 组穷举、220 组随机对拍及四组 20 万长度边界检查。

[曙梦 OJ 题面](https://oj.shumeng.tech/p/CSP202612B) · [100 分 Accepted](https://oj.shumeng.tech/record/6b1f9dbf6c778bf1252005e2)（C++20/O2）

### 题意

有一段编号为 $0$ 到 $n-1$ 的时间，01 串 $a$ 表示各时刻是否有来电。排班方案 $(p,m)$ 满足 $1\le p\le m\le n$，每轮长度为 $m$，仅接听前 $p$ 个时间单位的来电。统计总接听次数不超过 $k$ 的方案数。

输入第一行为 $n,k$，第二行为长度为 $n$ 的 01 串。满足 $1\le n\le2\times10^5$，$0\le k\le n$；最后一轮可以不足 $m$ 个时间单位。

输出合法方案的总数。

来源：第 44 次 CSP 认证题面《来电排班》，PDF 第 6–7 页。

### 题解

**固定周期，用前缀和检查接听次数**

令 $s_i$ 表示前 $i$ 个字符中的 1 的个数。对固定的 $(p,m)$，每轮从 $i=0,m,2m,\ldots$ 开始，接听区间为 $[i,\min(i+p,n))$，这一轮的接听次数为

$$s_{\min(i+p,n)}-s_i.$$

将各轮相加，就能在 $O(\lceil n/m\rceil)$ 时间内判断方案是否可行。累加结果超过 $k$ 时可以立即退出。

**二分最后一个可行的接听长度**

固定 $m$ 后，$p$ 增大只会扩大接听区间，所以总次数单调不减。合法的 $p$ 构成一段前缀，在闭区间 $[1,m]$ 上二分最后一个可行值，令 `res=0` 表示暂未找到合法方案。

每次取 `mid=(l+r)/2`。若可行，记录 `res=mid`，再令 `l=mid+1` 继续尝试更大的值；否则令 `r=mid-1`。循环条件为 `l<=r`，结束后 `res` 就是最后一个可行的接听长度；没有可行值时仍为 0。

若最后一个可行值为 $p$，这个周期恰好贡献 $p$ 种方案。枚举所有 $m$ 后相加。答案最多为 $n(n+1)/2$，需要使用 `ll`。

**正确性**

前缀和检查恰好覆盖每轮必须接听的时间，且将不足一轮的末尾截断到 $n$。单调性保证二分找到全部可行接听长度的右端点；每种方案的周期唯一，因此各周期的贡献之和就是答案。

**复杂度**

每个周期进行 $O(\log(m+1))$ 次检查，总时间为

$$O\left(\sum_{m=1}^n\left\lceil\frac nm\right\rceil\log(m+1)\right)
=O(n\log^2 n).$$

空间 $O(n)$。

### 代码

独立源码：[B.cpp](B.cpp)

```cpp
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2e5+10;
int n,k,s[N];
char a[N];
bool check(int p,int m){
    int sum=0;
    for(int i=0;i<n;i+=m){
        sum+=s[min(i+p,n)]-s[i];
        if(sum>k)return false;
    }
    return true;
}
int main(){
    scanf("%d%d%s",&n,&k,a);
    for(int i=0;i<n;++i){
        s[i+1]=s[i]+a[i]-'0';
    }
    ll ans=0;
    for(int m=1;m<=n;++m){
        int l=1,r=m,res=0;
        while(l<=r){
            int mid=(l+r)/2;
            if(check(mid,m))res=mid,l=mid+1;
            else r=mid-1;
        }
        ans+=res;
    }
    printf("%lld\n",ans);
    return 0;
}
```

<a id="problem-c"></a>

## C. 浮点解析

标签：`字符串` · `位运算` · `模拟` · `精度`

本版验证：已通过 C++17 编译、PDF 样例和 70,314 组整数有理数基准校验，覆盖全部 65,536 种编码、指数边界、舍入进位及最长输入。

[曙梦 OJ 题面](https://oj.shumeng.tech/p/CSP202612C) · [100 分 Accepted](https://oj.shumeng.tech/record/6b1f9ddd6c778bf12520063d)（C++20/O2）

### 题意

一个浮点格式 $d_g$ 占 16 位，依次为 1 位符号、$g$ 位指数和 $15-g$ 位尾数，其中 $2\le g\le14$。非零有限数先将绝对值规格化为 $1.b_1b_2\cdots\times2^e$，指数偏置为 $2^{g-1}-1$，正常指数范围为 $[-2^{g-1}+2,2^{g-1}-1]$。正常范围内，尾数保留前 $15-g$ 位，下一位为 1 时向前进位；若进位导致有效数变为 2，则指数加一。规格化指数低于下界时直接视为零，高于上界或进位后越界时视为对应符号的无穷大。

输入第一行为 $q$，随后每行给出一组真值与 16 位编码。真值可能是可带负号的二进制有限数、`infinity`、`-infinity` 或 `NAN`；有限数恰有一个小数点，两侧至少各有一位数码，整数部分没有多余前导零。编码以 `0x` 开头，随后为四位十六进制数。满足 $1\le q\le200$，每个真值字符串长度为 $3$ 到 $2\times10^4$。指数全零表示零，符号和尾数任意；指数全一、尾数为零表示无穷大，指数全一、尾数非零表示非数。

每组先输出可能的格式数量，再按升序输出全部满足条件的 $g$。

来源：第 44 次 CSP 认证题面《浮点解析》，PDF 第 8–13 页；输入拼写另核对第 12 页原图。

### 题解

**只处理二进制位，不把真值转成浮点数**

字符串可能很长，其指数远超常规浮点类型的范围。题目要求的是存储规则，直接按位模拟即可，无需计算十进制真值。

先记录符号，去掉小数点，并记原整数部分的位数为 $d$。在剩余位串中寻找首个 1，位置记为 $h$，下标从 0 开始，则规格化指数为

$$e=d-h-1.$$

首个 1 后面的位就是规格化后的小数部分。若没有 1，输入为零，负零也按零处理。

**枚举 13 种格式，先判断特殊编码**

对每个 $g$，令 $w=15-g$、$\mathrm{lim}=2^g-1$。从给定编码中取出指数 $x$ 和尾数 $y$。

- 输入为非数时，要求 $x=\mathrm{lim}$ 且 $y\ne0$，符号任意。
- 输入为无穷大时，要求符号相符、$x=\mathrm{lim}$ 且 $y=0$。
- 输入为零或规格化指数低于下界时，只要求 $x=0$，不能额外限制符号或尾数。

指数是否下溢要在尾数舍入前判断，这是题目指定的存储顺序。本题没有通常 IEEE 浮点格式中的非规格化数。

**保留尾数并处理进位**

对于正常范围内的非零有限数，逐位取出首个 1 后的 $w$ 位，不足的补零，得到整数 $z$。第 $w+1$ 位存在且为 1 时，令 $z$ 加一，后面的位不影响结果。

若 $z=2^w$，说明尾数进位到整数部分。此时将 $z$ 清零，带偏置的指数加一；若指数变为全一，编码就是对应符号的无穷大。其余情形直接拼接符号、带偏置指数和尾数，与输入编码比较。

**正确性**

首个有效位的位置唯一确定规格化指数，小数位串也与规格化结果一致。特殊值的三个分支逐一检查题目允许的全部编码；正常分支按定义补零、截断、进位及调整指数。因此某个 $g$ 被输出，当且仅当其格式允许将输入真值存成给定编码。

**复杂度**

设所有真值字符串的总长度为 $L$。每组只线性扫描一次字符串，每个格式最多检查 14 个有效位，总时间 $O(L+13^2q)$，空间 $O(\max|a_i|)$。

### 代码

独立源码：[C.cpp](C.cpp)

```cpp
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
```

<a id="problem-d"></a>

## D. 星际虫洞

标签：`树` · `并查集` · `可撤销并查集` · `离线`

本版验证：两版均通过 C++17 编译、PDF 样例、1,000 组独立对拍及百万点构造；递归版预留 128 MiB 栈。

两个版本均使用 C++20/O2 提交。[曙梦 OJ 题面](https://oj.shumeng.tech/p/CSP202612D) · [递归版 100 分 Accepted](https://oj.shumeng.tech/record/6b1f9dfd6c778bf125200709) · [非递归版 100 分 Accepted](https://oj.shumeng.tech/record/6b1fa14c6c778bf125200a5d)

### 题意

给定以 1 为根的树，飞船可沿树免费到达任意后代，也可以使用满足权限要求的向上虫洞。行程中权限保持不变，可以多次传送，也允许停在原地。

输入 $n,m$，随后为 $n-1$ 条无向树边和 $m$ 个虫洞。满足 $2\le n\le10^6$、$1\le m\le10^6$，虫洞权限参数在 $[0,n]$ 内，允许完全重复的虫洞。两类虫洞分别为：

- `A a b l`：$b$ 是 $a$ 的严格祖先，权限至少为 $l$ 时可以使用。
- `B a b l`：$b$ 是 $a$ 的父亲，权限恰为 $l$ 时可以使用。

依次对权限 $k=0,1,\ldots,n$，输出可达的有序点对 $(u,v)$ 数量。

来源：第 44 次 CSP 认证题面《星际虫洞》，PDF 第 14–16 页。

### 题解

**一条向上虫洞等价于收缩整条祖先路径**

若 $a$ 能传送到祖先 $b$，则路径 $b\leadsto a$ 上每个点都能先向下到 $a$，再通过虫洞到 $b$，之后向下到这条路径上的任意点。因此路径上所有点互相可达，可以合为一个连通块。

将所有可用虫洞对应的路径收缩后，剩余树边只能向下走。每个连通块都是原树中的连通部分，具有唯一的最高点。记原树子树大小为 $s_u$，某个块的最高点为 $r$、块大小为 $c$。块中每个点恰好能到达 $r$ 的全部后代，因此这一块对答案的贡献为

$$c\,s_r.$$

初始没有虫洞，答案为 $\sum_u s_u$，其中已经包含所有原地停留的点对。

**合并相邻块时只修改一个贡献**

设父侧块最高点为 $u$，子侧块最高点为 $v$，两块大小分别为 $c_u,c_v$。合并前后的贡献差为

$$(c_u+c_v)s_u-c_us_u-c_vs_v=c_v(s_u-s_v).$$

并查集维护块大小和最高点，即可在合并时更新答案。并查集按大小合并，但代表元未必是最高点，所以两者分开保存。

**按权限从小到大扫描**

`A` 类虫洞一旦生效就永久存在。对当前虫洞 $a\to b$，找到 $a$ 所在块的最高点 $u$；只要 $u$ 比 $b$ 深，就把 $u$ 所在块与其父亲所在块合并，再继续向上跳。已经收缩的路径由并查集直接跳过。

每次循环都会永久减少一个连通块，所以所有 `A` 类虫洞的路径循环加起来至多执行 $n-1$ 次，不会退化为逐条遍历长链。

`B` 类虫洞只合并一对父子所在块，而且只在一个权限下生效。因此处理权限 $k$ 时，先加入本层的全部 `A` 类虫洞，记录当前答案，再临时合并本层的 `B` 类虫洞，输出结果，最后撤销这些临时合并并恢复答案。

**可撤销并查集**

按块大小合并，查找时不压缩路径，树高为 $O(\log n)$。临时合并只记录被挂接的根和另一个根原先的最高点；撤销时逆序拆开，同时恢复块大小与最高点。永久合并不入栈，每层开始时栈都为空。

原树的父亲、深度与子树大小在一次 DFS 中计算。进入节点时设置父亲与深度，子节点返回后累加子树大小，并将当前子树大小计入初始答案。虫洞按权限分桶，无需排序。

**递归版与非递归版**

下面给出递归版：树上 DFS 用递归组织，并查集查找也用递归，但仍不进行路径压缩，以便撤销合并。递归 DFS 的最大深度等于树高；百万点长链需要为运行环境提供足够的调用栈。

[非递归版](D2.md)使用顺序数组遍历整棵树，再按逆序计算子树大小，并用循环查找并查集代表元。两版的路径收缩、临时合并与撤销完全相同，时间复杂度一致。

**正确性**

每条可用向上虫洞恰好使其祖先路径互相可达，收缩这些路径后没有其他向上边，所以块中各点的可达集合正是最高点的子树。上述贡献与合并增量因而正确。扫描到权限 $k$ 时，永久部分恰好包含所有 $l\le k$ 的 `A` 类虫洞，临时部分恰好包含 $l=k$ 的 `B` 类虫洞；撤销后恢复永久部分，故每一层输出均符合题意。

**复杂度**

永久路径合并总共 $O(n)$ 次，每个虫洞额外进行常数次查找或合并。总时间 $O((n+m)\log n)$，空间 $O(n+m)$。答案不超过 $n^2\le10^{12}$，使用 `ll`。

### 代码

递归版源码：[D.cpp](D.cpp) · [非递归版源码](D2.cpp) · [非递归版讲解](D2.md)

```cpp
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> P;
const int N=1e6+10,M=2e6+10;
int n,m,head[N],cnt,pa[N],dep[N],sz[N],ha[N],hb[N];
ll ans;
struct edge{
    int v,nxt;
}e[M];
struct hole{
    int u,v,nxt;
}w[N];
void add(int u,int v){
    e[++cnt]={v,head[u]};
    head[u]=cnt;
}
void dfs(int u,int f){
    pa[u]=f;
    sz[u]=1;
    for(int i=head[u];i;i=e[i].nxt){
        int v=e[i].v;
        if(v==f)continue;
        dep[v]=dep[u]+1;
        dfs(v,u);
        sz[u]+=sz[v];
    }
    ans+=sz[u];
}
struct DSU{
    int fa[N],sz[N],rt[N],top;
    P st[N];
    void init(){
        for(int i=1;i<=n;++i){
            fa[i]=rt[i]=i;
            sz[i]=1;
        }
    }
    int find(int x){
        return fa[x]==x?x:find(fa[x]);
    }
    void merge(int x,int y,bool save){
        x=find(x),y=find(y);
        if(x==y)return;
        int u=rt[x],v=rt[y];
        if(dep[u]>dep[v]){
            swap(x,y);
            swap(u,v);
        }
        ans+=(ll)sz[y]*(::sz[u]-::sz[v]);
        if(sz[x]<sz[y])swap(x,y);
        if(save)st[++top]={y,rt[x]};
        fa[y]=x;
        sz[x]+=sz[y];
        rt[x]=u;
    }
    void undo(){
        while(top){
            auto [y,u]=st[top--];
            int x=fa[y];
            sz[x]-=sz[y];
            rt[x]=u;
            fa[y]=y;
        }
    }
}dsu;
int main(){
    scanf("%d%d",&n,&m);
    for(int i=1;i<n;++i){
        int u,v;
        scanf("%d%d",&u,&v);
        add(u,v),add(v,u);
    }
    dfs(1,0);
    for(int i=1;i<=m;++i){
        char t;
        int u,v,l;
        scanf(" %c%d%d%d",&t,&u,&v,&l);
        int &p=(t=='A' || t=='a')?ha[l]:hb[l];
        w[i]={u,v,p};
        p=i;
    }
    dsu.init();
    for(int k=0;k<=n;++k){
        for(int i=ha[k];i;i=w[i].nxt){
            int u=dsu.rt[dsu.find(w[i].u)],v=w[i].v;
            while(dep[u]>dep[v]){
                dsu.merge(u,pa[u],false);
                u=dsu.rt[dsu.find(u)];
            }
        }
        ll pre=ans;
        for(int i=hb[k];i;i=w[i].nxt){
            dsu.merge(w[i].u,w[i].v,true);
        }
        printf("%lld\n",ans);
        dsu.undo();
        ans=pre;
    }
    return 0;
}
```

<a id="problem-e"></a>

## E. 最小公倍数

标签：`数论` · `单调栈` · `有序集合` · `线段树` · `历史和` · `离线`

本版验证：已通过 C++17 编译、PDF 样例、小排列穷举与随机对拍，以及四组 4,000 元素的独立全数对基准和 20 万元素压力检查。

[曙梦 OJ 题面](https://oj.shumeng.tech/p/CSP202612E) · [100 分 Accepted](https://oj.shumeng.tech/record/6b1f9e486c778bf12520079f)（C++20/O2）

### 题意

给定 $1$ 到 $n$ 的一个排列。长度至少为二的区间 $[i,j]$，其 $f(i,j)$ 为区间内任取两个不同位置的数所得最小公倍数的最小值；单点区间的 $f$ 为零。每次询问 $[l,r]$，求完全包含于其中的全部非空连续子区间的 $f$ 之和。

输入 $n,m$、长度为 $n$ 的排列和 $m$ 个询问。满足 $1\le n\le2\times10^5$、$1\le m\le5\times10^5$、$1\le l\le r\le n$。

按询问顺序输出答案对 $2^{64}$ 取模的非负结果。

来源：第 44 次 CSP 认证题面《最小公倍数》，PDF 第 17–19 页。题面提到的外部样例 `2.in` 至 `7.in` 及对应答案未随 PDF 提供，本版验证使用可见样例与独立生成的数据。

### 题解

**先把所有数对压缩成 $O(n\log n)$ 个候选**

枚举公因子 $d$，取出 $d,2d,\ldots$ 在排列中的位置，按位置排序。对这条序列中的每个数，只保留它与左、右最近的较小数之间的数对。这些数对用单调递增栈在线性时间内产生：弹栈时连接弹出的数与当前数；弹完后若栈非空，再连接栈顶与当前数。

设某候选数对的值为 $x,y$，位置为 $L<R$，给它赋权

$$w=\frac{xy}{d}.$$

这里无需再求 $\gcd(x,y)$。这个权值可能大于该数对的真实最小公倍数，但所有候选一起取最小值后，仍能精确得到任意区间的 $f$。

证明如下。任取区间内达到最小值的一对 $x,y$，令 $d=\gcd(x,y)$。在该区间所有 $d$ 的倍数中，取值最小的两个数 $s<t$，则 $st\le xy$。从 $t$ 朝向 $s$ 的一侧，不可能有另一个比 $t$ 小的 $d$ 的倍数夹在两者之间，所以 $s,t$ 一定会被单调栈保留为候选，并有

$$\frac{st}{d}\le\frac{xy}{d}=f.$$

另一方面，每个候选权值都不小于其数对的真实最小公倍数，进而不小于当前区间的 $f$。两个方向结合，候选最小值恰好等于 $f$。

每个 $d$ 产生 $O(n/d)$ 个候选，总数为 $O(n\log n)$。代码只需枚举到 $n/2$，因为更大的 $d$ 不会有两个倍数。

**固定右端点，候选只会让一段前缀取最小值**

从小到大扫描右端点 $r$，令

$$v_i=f(i,r),\qquad 1\le i<r.$$

在右端点从 $r-1$ 变成 $r$ 时，旧数对继续有效；新候选 $(L,r,w)$ 会让所有 $i\le L$ 的 $v_i$ 与 $w$ 取较小值。因为区间越短，可选数对越少，数组 $v$ 关于 $i$ 单调不减。

因此前缀取最小值实际上是一次区间赋值：找到第一个 $v_i>w$ 的位置 $t$，将 $[t,L]$ 全部改成 $w$。如果 $t>L$，则无需修改。

用 `map` 维护值严格递增的常值段，键是段值，值是该段左端点。`upper_bound(w)` 直接找到第一段大于 $w$ 的位置。删除被覆盖的段，必要时保留右侧残段，再插入新段，并在线段树上对 $[t,L]$ 赋值。

每次有效更新至多新增两个段，每个段至多被删除一次，所以所有删除的总代价也是 $O(n\log n)$。每轮先为新位置 $r-1$ 插入无穷大段，再用相邻数对的真实最小公倍数更新前缀，保证其在参与统计前已经获得有限值。

同一右端点的候选按 $L$ 从大到小排序。若某候选的权值不比此前最小权值更小，其作用范围和取最小值结果都被此前候选覆盖，可以跳过。

**询问转成历史和的后缀查询**

令 $h_i$ 表示迄今为止每轮 $v_i$ 的累加值。位置 $i$ 直到扫描到 $i+1$ 时才开始参与，此前保持零。处理完右端点 $r$ 的候选后，统一执行

$$h_i\gets h_i+v_i.$$

此时询问 $[l,r]$ 的答案正是 $\sum_{i=l}^n h_i$。因为 $h_i$ 累加了所有右端点不超过 $r$、左端点为 $i$ 的子区间，而尚未启用的位置贡献为零；单点区间也始终没有贡献。

将询问按右端点分桶，就只需支持当前值区间赋值、全局历史累加、历史和后缀查询。

**线段树怎样维护历史和**

每个节点维护当前值之和 `sum` 与历史值之和 `his`。懒标记表示对子节点尚未执行的变换：先令

$$h\gets h+a\,v+b,$$

若 `tag` 为真，再令当前值 $v\gets c$。这两步的顺序固定。

全局累加一次历史值时，节点的 `his` 加上 `sum`。若已有赋值标记，后续贡献为常量 $c$，因此将它加到 `b`；否则将系数 `a` 加一。区间赋值只改变当前和与赋值目标，保留已经产生的历史标记。

下传时，先让子节点补上父节点的历史变换，再传递赋值。对一般的历史变换，若子节点已经有赋值标记，就将 $a c+b$ 记入常量部分；否则分别累加系数与常量。这样能保持所有“先累加、后赋值”或“先赋值、后累加”的时序。

所有和与乘法使用 `unsigned long long`，溢出自动按 $2^{64}$ 取模，与题目要求一致。候选权值本身不超过 $n^2$，用于比较时不会溢出。

**正确性**

候选压缩的证明保证每个区间的最小候选权值等于真实 $f$。按右端点加入候选并对对应前缀取最小值，因此每轮维护的 $v_i$ 恰好为 $f(i,r)$。常值段更新精确实现该操作，线段树则按时间顺序记录每次赋值和历史累加。对 $i\ge l$ 的历史值求和，恰好覆盖询问内的所有非单点子区间；单点贡献为零，因此输出正确。

**复杂度**

设候选总数为 $K=O(n\log n)$。按位置排列各公因子的倍数、整理候选及维护常值段共需 $O(n\log^2 n)$ 时间，每次有效赋值和询问各需 $O(\log n)$ 时间。总时间 $O(n\log^2 n+m\log n)$，空间 $O(n\log n+m)$。

### 代码

独立源码：[E.cpp](E.cpp)

```cpp
#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef pair<int,ull> P;
const int N=2e5+10,M=5e5+10;
const ull INF=1e18;
int n,m,a[N],pos[N],head[N],qh[N],ql[M],qn[M],p[N],st[N];
ull ans[M];
struct edge{
    int l,nxt;
    ull w;
};
vector<edge>g;
vector<P>v;
map<ull,int>mp;
void add(int x,int y,int d){
    if(x>y)swap(x,y);
    ull w=(ull)a[x]/d*a[y];
    g.push_back({x,head[y],w});
    head[y]=(int)g.size()-1;
}
struct segtree{
    struct node{
        int l,r;
        ull sum,his,a,b,c;
        bool tag;
    }e[N*4];
    #define l(p) (e[p].l)
    #define r(p) (e[p].r)
    void build(int p,int l,int r){
        l(p)=l,r(p)=r;
        if(l==r)return;
        int mid=(l+r)/2;
        build(p*2,l,mid);
        build(p*2+1,mid+1,r);
    }
    void pushup(int p){
        e[p].sum=e[p*2].sum+e[p*2+1].sum;
        e[p].his=e[p*2].his+e[p*2+1].his;
    }
    void change(int p,ull a,ull b){
        e[p].his+=a*e[p].sum+b*(r(p)-l(p)+1);
        if(e[p].tag)e[p].b+=a*e[p].c;
        else e[p].a+=a;
        e[p].b+=b;
    }
    void put(int p,ull w){
        e[p].sum=w*(r(p)-l(p)+1);
        e[p].c=w;
        e[p].tag=true;
    }
    void pushdown(int p){
        change(p*2,e[p].a,e[p].b);
        change(p*2+1,e[p].a,e[p].b);
        if(e[p].tag){
            put(p*2,e[p].c);
            put(p*2+1,e[p].c);
        }
        e[p].a=e[p].b=0;
        e[p].tag=false;
    }
    void update(int p,int l,int r,ull w){
        if(l<=l(p) && r(p)<=r){
            put(p,w);
            return;
        }
        pushdown(p);
        int mid=(l(p)+r(p))/2;
        if(l<=mid)update(p*2,l,r,w);
        if(r>mid)update(p*2+1,l,r,w);
        pushup(p);
    }
    ull query(int p,int l){
        if(l<=l(p))return e[p].his;
        pushdown(p);
        int mid=(l(p)+r(p))/2;
        ull ans=query(p*2+1,l);
        if(l<=mid)ans+=query(p*2,l);
        return ans;
    }
}tr;
void update(int r,ull w,int ed){
    auto it=mp.upper_bound(w);
    if(it==mp.end() || it->second>r)return;
    int l=it->second;
    while(it!=mp.end() && it->second<=r){
        ull x=it->first;
        it=mp.erase(it);
        if(r<ed && (it==mp.end() || it->second>r+1)){
            mp[x]=r+1;
            break;
        }
    }
    if(!mp.count(w))mp[w]=l;
    tr.update(1,l,r,w);
}
int main(){
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;++i){
        scanf("%d",&a[i]);
        pos[a[i]]=i;
    }
    memset(head,-1,sizeof head);
    g.reserve(n*24);
    for(int d=1;d<=n/2;++d){
        int cnt=0,top=0;
        for(int x=d;x<=n;x+=d){
            p[++cnt]=pos[x];
        }
        sort(p+1,p+cnt+1);
        for(int i=1;i<=cnt;++i){
            int x=p[i];
            while(top && a[st[top]]>a[x]){
                add(st[top--],x,d);
            }
            if(top)add(st[top],x,d);
            st[++top]=x;
        }
    }
    for(int i=1;i<=m;++i){
        int l,r;
        scanf("%d%d",&l,&r);
        ql[i]=l,qn[i]=qh[r],qh[r]=i;
    }
    tr.build(1,1,n);
    for(int r=1;r<=n;++r){
        if(r>1){
            mp[INF]=r-1;
            ull w=(ull)a[r-1]/gcd(a[r-1],a[r])*a[r];
            update(r-1,w,r-1);
        }
        v.clear();
        for(int i=head[r];i!=-1;i=g[i].nxt){
            v.push_back({g[i].l,g[i].w});
        }
        sort(v.begin(),v.end(),greater<P>());
        ull best=INF;
        for(auto &[l,w]:v){
            if(w>=best)continue;
            best=w;
            update(l,w,r-1);
        }
        tr.change(1,1,0);
        for(int i=qh[r];i;i=qn[i]){
            ans[i]=tr.query(1,ql[i]);
        }
    }
    for(int i=1;i<=m;++i){
        printf("%llu\n",ans[i]);
    }
    return 0;
}
```
