"""Full-size constructed checks and timed runs. Saves timings and peak RSS."""
import hashlib,json,math,os,random,resource,subprocess,time
from pathlib import Path
ROOT=Path(__file__).resolve().parents[2];TMP=ROOT/'.build/202612';rng=random.Random(20261214);report=[]
def run(c,name,s,w=None):
 path=TMP/(c+'-'+name+'.in');path.write_text(s)
 before=time.monotonic()
 exe='D2' if c=='D' else c
 with path.open() as f:p=subprocess.run([str(TMP/exe)],stdin=f,text=True,capture_output=True,check=True,timeout=60)
 elapsed=time.monotonic()-before
 if w is not None:assert p.stdout.split()==list(map(str,w)),(c,name,p.stdout[:300],w[:300])
 report.append(dict(problem=c,source=exe,case=name,seconds=round(elapsed,4),input_sha256=hashlib.sha256(s.encode()).hexdigest(),output_sha256=hashlib.sha256(p.stdout.encode()).hexdigest(),checked=w is not None))
 print(report[-1],flush=True)
n=200000
run('B','zero',f'{n} 0\n'+'0'*n+'\n',[n*(n+1)//2])
run('B','one',f'{n} {n}\n'+'1'*n+'\n',[n*(n+1)//2])
run('B','alternating',f'{n} {n//4}\n'+'10'*(n//2)+'\n')
n=1000000
# Long chain, all A paths at level zero; remaining duplicate edges at n.
s=f'{n} {n}\n'+''.join(f'{i-1} {i}\n' for i in range(2,n+1))+f'A {n} 1 0\n'+''.join(f'A {n} 1 {n}\n' for _ in range(n-1))
run('D','chain-permanent',s,[n*n]*(n+1))
# Long chain, only a temporary set of edges at a single level, then rollback.
s=f'{n} {n}\n'+''.join(f'{i-1} {i}\n' for i in range(2,n+1))+''.join(f'B {i} {i-1} 1\n' for i in range(2,n+1))+'B 2 1 1\n'
base=n*(n+1)//2
run('D','chain-rollback',s,[base,n*n]+[base]*(n-1))
# Star: independent singleton wormholes. Closed form for each active level.
s=f'{n} {n}\n'+''.join(f'1 {i}\n' for i in range(2,n+1))+''.join(f'B {i} 1 {i}\n' for i in range(2,n+1))+'A 2 1 0\n'
base=3*n-2
w=[base,base]+[base if i==2 else base+n-1 for i in range(2,n+1)]
run('D','star',s,w)
n=200000;m=500000
# Full-size runtime checks, with exact length 1/2 queries at every scale.
# Longer queries are independently checked in medium.py using oracle-e.cpp.
qs=[]
for i in range(m):
 l=rng.randrange(1,n+1)
 if i%4==0:r=l
 elif i%4==1:r=min(n,l+1)
 else:r=rng.randrange(l,n+1)
 qs.append((l,r))
for name,a in [('identity',list(range(1,n+1))),('reverse',list(range(n,0,-1))),('random',rng.sample(range(1,n+1),n)),('odd-even',list(range(1,n+1,2))+list(range(2,n+1,2)))]:
 s=f'{n} {m}\n'+' '.join(map(str,a))+'\n'+''.join(f'{l} {r}\n' for l,r in qs)
 run('E',name,s)
 # Check the exact small-window subset of the full run.
 p=subprocess.run([str(TMP/'E')],input=s,text=True,capture_output=True,check=True,timeout=60)
 out=list(map(int,p.stdout.split()));assert len(out)==m
 for i,(l,r) in enumerate(qs):
  if r-l<=1:assert out[i]==(0 if l==r else math.lcm(a[l-1],a[r-1]))
 report[-1]['small_window_checks']=sum(r-l<=1 for l,r in qs)
print('max_child_rss_bytes',resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
(ROOT/'tests/202612/stress-report.json').write_text(json.dumps({'seed':20261214,'runs':report,'max_child_rss_bytes':resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss},indent=2)+'\n')
