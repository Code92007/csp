from common import ROOT,OUT,binary
from pathlib import Path
import random,subprocess,json,functools,heapq,time
rng=random.Random(20261207);report={}
def run(k,s):return subprocess.check_output([binary(k)],input=s.encode(),timeout=15).decode().split()
def test(k,count,func):
 for i in range(count):
  s,w=func();g=run(k,s)
  assert g==list(map(str,w)),(k,s,g,w)
 report[k]=count;print(k,count,'passed',flush=True)
@functools.lru_cache(None)
def game(a,k):
 if len(a)==1:return a[0]
 b=[game(a[1:],k^1),game(a[:-1],k^1)]
 for i in range(len(a)-1):b.append(game(a[:i]+(a[i]+a[i+1],)+a[i+2:],k^1))
 return (min,max)[k](b)
def e3():
 n=rng.randint(1,8);k=rng.randrange(2);a=tuple(rng.randint(1,12) for _ in range(n))
 return f'{n} {k}\n'+' '.join(map(str,a)),[game(a,k)]
def d3():
 n=rng.randint(2,10);m=15;w={};events=[];inp=[f'{n} {m}'];ans=[]
 for day in range(m):
  k=rng.randrange(6);ops=[]
  for _ in range(k):
   u,v=rng.sample(range(1,n+1),2);x=rng.randint(1,100);y=rng.randint(1,m)
   events.append((day+y,u,v,-x));ops.extend([u,v,x,y]);w[u,v]=w.get((u,v),0)+x;w[v,u]=w.get((v,u),0)+x
  for d,u,v,x in events:
   if d==day:w[u,v]+=x;w[v,u]+=x
  to=[0]*(n+1)
  for u in range(1,n+1):
   to[u]=min(range(1,n+1),key=lambda v:(-w.get((u,v),0),v))
   if not w.get((u,to[u]),0):to[u]=0
  inp.append(' '.join(map(str,[k]+ops)));inp.append(' '.join(map(str,[n]+list(range(1,n+1)))));inp.append('1 1')
  ans+=to[1:]+[to[1:].count(0),sum(to[u]>u and to[to[u]]==u for u in range(1,n+1))]
 return '\n'.join(inp),ans
def d9():
 n=rng.randint(1,30);m=8;q=100;a=[0]*n;inp=[f'{n} {m} {q}'];ans=[]
 for _ in range(q):
  op=rng.randint(1,5);x,y=rng.sample(range(1,m+1),2)
  if op==1:
   l=rng.randrange(n);r=rng.randrange(l,n);inp.append(f'1 {l+1} {r+1} {x}');a[l:r+1]=[x]*(r-l+1)
  elif op==2:
   y=rng.choice([0]+[i for i in range(1,m+1) if i!=x]);inp.append(f'2 {x} {y}');a=[y if v==x else v for v in a]
  elif op==3:
   inp.append(f'3 {x} {y}');a=[y if v==x else x if v==y else v for v in a]
  elif op==4:
   x=rng.randrange(m+1);inp.append(f'4 {x}');ans.append(a.count(x))
  else:
   inp.append('5');v=min(range(1,m+1),key=lambda v:(-a.count(v),v));ans.append(v if a.count(v) else 0)
 return '\n'.join(inp),ans
def e9():
 n=rng.randint(1,50);L=rng.randint(1,100);a=[rng.randint(1,10) for _ in range(n)];m=[rng.randint(1,n) for _ in range(n)];s=[0]
 for x in a:s.append(s[-1]+x)
 dp=[0]+[10**30]*n
 for i in range(1,n+1):
  dp[i]=min(dp[j]+(s[i]-s[j]-L)**2 for j in range(i) if j==0 or m[j-1]<m[i-1])
 return f'{n} {L}\n'+' '.join(map(str,a))+'\n'+' '.join(map(str,m)),[dp[-1]]
def d12():
 n=rng.randint(2,70);p=[-1]+[rng.randrange(i) for i in range(1,n)];a=[rng.randint(0,30) for _ in range(n)];s=[[a[i]] for i in range(n)];ans=[0]*n
 for i in range(n-1,-1,-1):
  if len(s[i])>1:ans[i]=sum(min((x-y)**2 for j,y in enumerate(s[i]) if j!=k) for k,x in enumerate(s[i]))
  if i:s[p[i]]+=s[i]
 return str(n)+'\n'+' '.join(str(x+1) for x in p[1:])+'\n'+' '.join(map(str,a)),ans
def e12():
 n=rng.randint(2,10);m=rng.randint(1,25);a=[];g=[[] for _ in range(n)];rev=[[] for _ in range(n)]
 for _ in range(m):
  l=rng.randrange(n);r=rng.randrange(l,n);u=rng.randrange(n);v=rng.randrange(u,n);x=rng.randint(1,10**9);b=rng.choice([0,1,30,31,32,33,64,100,1000])
  a.append((l+1,r+1,u+1,v+1,x,b));w=x<<b
  for i in range(l,r+1):
   for j in range(u,v+1):g[i].append((j,w));rev[j].append((i,w))
 def dist(g):
  d=[10**500]*n;d[0]=0;q=[(0,0)]
  while q:
   x,u=heapq.heappop(q)
   if x!=d[u]:continue
   for v,w in g[u]:
    if x+w<d[v]:d[v]=x+w;heapq.heappush(q,(d[v],v))
  return d
 x=dist(g);y=dist(rev);ans=[-1 if x[i]==10**500 or y[i]==10**500 else (x[i]+y[i])%1000000007 for i in range(1,n)]
 return f'{n} {m}\n'+'\n'.join(' '.join(map(str,t)) for t in a),ans
def tourism():
 n=rng.randint(2,45);X=rng.randrange(2);edges=[(i,rng.randrange(i)) for i in range(1,n)];g=[[] for _ in range(n)]
 for i,(u,v) in enumerate(edges):g[u].append((v,i));g[v].append((u,i))
 sta=set(rng.sample(range(n),rng.randint(1,n)));m=30;plans=[];paths=[]
 for _ in range(m):
  s,t=rng.sample(range(n),2);plans.append((s,t));p=[None]*n;p[s]=(-1,-1);q=[s]
  for u in q:
   for v,e in g[u]:
    if p[v] is None:p[v]=(u,e);q.append(v)
  path=[];u=t
  while u!=s:v,e=p[u];path.append((v,u,e));u=v
  paths.append(path[::-1])
 repaired=set()
 def answer():
  ans=0
  for path in paths:
   cnt=0;ok=True
   for u,v,e in path:
    cnt+=e not in repaired
    if cnt>1:ok=False
    if v in sta:cnt=0
   ans+=ok
  return ans
 order=list(range(n-1));rng.shuffle(order);ops=[];ans=[];last=0
 for i in order:
  v=answer();ops.append('2');ans.append(v);last=v
  u,w=edges[i];ops.append(f'1 {(u+1)^(X*last)} {(w+1)^(X*last)}');repaired.add(i)
 ops.append('2');ans.append(answer())
 s=f'{n} {X}\n'+'\n'.join(f'{u+1} {v+1}' for u,v in edges)+f'\n{len(sta)}\n'+' '.join(str(u+1) for u in sta)+f'\n{m}\n'+'\n'.join(f'{u+1} {v+1}' for u,v in plans)+f'\n{len(ops)}\n'+'\n'.join(ops)
 return s,ans
for key,count,fn in [('202203E',300,e3),('202203D',120,d3),('202209D',150,d9),('202209E',150,e9),('202212D',150,d12),('202212E',100,e12),('202603E2',150,tourism)]:test(key,count,fn)
(Path(__file__).parent/'random-report.json').write_text(json.dumps(report,indent=2)+'\n')
