from common import ROOT,OUT,binary,CXX
import subprocess,random,json,itertools,time
from pathlib import Path
rng=random.Random(72512)
def run(k,s):return subprocess.check_output([str(OUT/k) if k in ['cshape-old','gather-oracle'] else binary(k)],input=s.encode(),timeout=30).decode().split()
# The linear sieve computes every value; it is independent of the summatory sieve.
subprocess.run(CXX+['-std=c++17','-O2',str(ROOT/'202512/D.cpp'),'-o',str(OUT/'cshape-old')],check=True)
for i in range(100):
 s=f'{i%2} {rng.randint(1,100000)}\n';assert run('202512D2',s)==run('cshape-old',s),s
print('202512D2 100 linear-sieve comparisons passed',flush=True)
subprocess.run(CXX+['-std=c++17','-O2',str(ROOT/'tests/oracles/202605E.cpp'),'-o',str(OUT/'gather-oracle')],check=True)
for i in range(200):
 n=rng.randint(2,9);p=list(range(1,n+1));rng.shuffle(p);s=str(n)+'\n'+'\n'.join(f'{p[u]} {p[rng.randrange(u)]}' for u in range(1,n))
 assert run('202605E2',s)==run('gather-oracle',s),s
print('202605E2 200 subset-DP comparisons passed',flush=True)
# Keep literal days and risk announcements; do not reuse interval endpoints.
for it in range(200):
 n=25;inp=[str(n)];risks=set();recs=[];want=[]
 for day in range(n):
  risk=rng.sample(range(1,9),rng.randrange(6));rec=[(rng.randint(day-10,day),rng.randint(1,12),rng.randint(1,8)) for _ in range(rng.randrange(10))]
  inp.append(' '.join(map(str,[len(risk),len(rec)]+risk)))
  for r in risk:
   for d in range(day,day+7):risks.add((d,r))
  for d,u,r in rec:inp.append(f'{d} {u} {r}');recs.append((day,d,u,r))
  users=set()
  for arrival,d,u,r in recs:
   if arrival>day-7 and d>day-7 and all((v,r) in risks for v in range(d,day+1)):users.add(u)
  want += [str(day)]+list(map(str,sorted(users)))
 s='\n'.join(inp);assert run('202209C',s)==want,(s,run('202209C',s),want)
print('202209C 200 daily-simulation comparisons passed',flush=True)

json.dump({'202512D2':100,'202605E2':200,'202209C':200},open(Path(__file__).parent/'extra-report.json','w'),indent=2)
