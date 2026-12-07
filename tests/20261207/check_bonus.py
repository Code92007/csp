from pathlib import Path
from common import ROOT,OUT,binary
import itertools,subprocess,heapq,random,time,json
from collections import deque
rng=random.Random(6053)
def run(s):return tuple(map(int,subprocess.check_output([binary('202605E3')],input=s.encode(),timeout=30).split()))
def oracle(n,edges):
 adj=[{i} for i in range(n)]
 for u,v in edges:adj[u].add(v);adj[v].add(u)
 start=tuple((i+1,) for i in range(n));seen={start};q=[start];best=None
 for s in q:
  occupied=[x for x in s if x]
  if len(occupied)==1:
   if best is None or occupied[0]<best:best=occupied[0]
  for u in range(n):
   source=[s[v] for v in adj[u] if s[v]]
   if not source:continue
   if len(source)==1 and s[u]:continue
   for order in itertools.permutations(source):
    t=list(s)
    for v in adj[u]:t[v]=()
    t[u]=sum(order,());t=tuple(t)
    if t not in seen:seen.add(t);q.append(t)
 return best,len(seen)
cases=0;states=0
for n in range(2,6):
 for prufer in itertools.product(range(n),repeat=n-2):
  degree=[1]*n
  for u in prufer:degree[u]+=1
  edges=[]
  for v in prufer:
   u=next(i for i in range(n) if degree[i]==1);edges.append((u,v));degree[u]-=1;degree[v]-=1
  u,v=[i for i in range(n) if degree[i]==1];edges.append((u,v))
  s=str(n)+'\n'+'\n'.join(f'{u+1} {v+1}' for u,v in edges)
  w,cnt=oracle(n,edges);assert run(s)==w,(s,run(s),w);cases+=1;states+=cnt
 print('bonus exhaustive n',n,'cases',cases,'states',states,flush=True)
for n in [6,7]:
 for _ in range(4):
  p=list(range(n));rng.shuffle(p);edges=[(p[i],p[rng.randrange(i)]) for i in range(1,n)];s=str(n)+'\n'+'\n'.join(f'{u+1} {v+1}' for u,v in edges)
  w,cnt=oracle(n,edges);assert run(s)==w,(s,run(s),w);cases+=1;states+=cnt
 print('bonus random n',n,'cases',cases,'states',states,flush=True)
for _ in range(80):
 n=13;p=list(range(1,n+1));rng.shuffle(p);s=str(n)+'\n'+'\n'.join(f'{p[u]} {p[rng.randrange(u)]}' for u in range(1,n));t=time.monotonic();v=run(s);assert len(v)==n and set(v)==set(p);dt=time.monotonic()-t
 if dt>0.3:print('bonus n13 elapsed',round(dt,3),flush=True)
print('bonus tests passed',cases,states,flush=True)
json.dump({'exact_cases':cases,'literal_states':states,'n13_runs':80},open(Path(__file__).parent/'bonus-report.json','w'),indent=2)
