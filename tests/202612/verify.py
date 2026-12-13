"""Independent CSP44 oracles. Run from the repository root; fixed seed."""
import itertools, json, math, random, subprocess, time, hashlib
from fractions import Fraction
from pathlib import Path
ROOT=Path(__file__).resolve().parents[2]
BIN=ROOT/'.build/202612'
rng=random.Random(20261213)
counts={c:0 for c in 'ABCDE'}
def run(c,s):
 p=subprocess.run([str(BIN/c)],input=s,text=True,capture_output=True,timeout=10,check=True)
 return p.stdout.split()
def check(c,s,w,tol=False):
 got=run(c,s); want=str(w).split() if isinstance(w,(str,int)) else list(map(str,w))
 ok=len(got)==len(want) and (all(abs(float(x)-float(y))<1e-6 for x,y in zip(got,want)) if tol else got==want)
 if not ok:
  (ROOT/'tests/202612/failure.in').write_text(s)
  raise AssertionError((c,s,got,want))
 counts[c]+=1
samples={
 'A':[
 ('9\n0 0.000 0.25 0.3 0.475 0.50 0.9 0.99 0.999\n','0.125 0.475 0.945\n0.25 0.475 0.9\n'),
 ('10\n0.1 0.2 0.3 0.4 0.5 0.6 0.7 0.8 0.9 1\n','0.3 0.55 0.8\n0.325 0.55 0.775\n'),
 ('4\n0.1 0.5 0.6 0.755\n','0.3 0.55 0.6775\n0.4 0.55 0.63875\n')],
 'B':[('6 1\n101010\n','5\n')],
 'C':[('9\n0.0 0x8000\nNAN 0x6A6C\n1101.001101100 0x6A6C\n0.00000111111111111 0x0FFF\nNAN 0xFF00\n-infinity 0xFF00\n-1.10101 0x235A\n11001.10101 0x4E6A\n-1111111111110000.0 0xFC00\n','13 2 3 4 5 6 7 8 9 10 11 12 13 14\n1 2\n1 3\n3 2 3 4\n5 2 3 4 5 6\n1 7\n0\n1 5\n1 5\n')],
 'D':[('7 8\n1 2\n1 3\n2 4\n2 5\n1 6\n1 7\nA 5 2 0\nB 4 2 1\nB 2 1 1\nB 3 1 1\nB 4 2 3\nA 7 1 5\nB 6 1 5\nB 7 1 7\n','17\n37\n17\n19\n17\n29\n23\n23\n')],
 'E':[('6 4\n4 6 3 5 1 2\n1 3\n2 4\n5 5\n4 6\n','24\n27\n0\n9\n')]}
for c,ls in samples.items():
 out=[]
 for i,(s,w) in enumerate(ls):
  check(c,s,w,c=='A');case={'name':f'PDF sample {i+1}','input':s,'output':w}
  if c=='A':case['abs_tol']=1e-6
  out.append(case)
 (ROOT/f'tests/202612{c}.json').write_text(json.dumps(out,ensure_ascii=False,indent=2)+'\n')
print('PDF samples passed',flush=True)
# A: exact rational medians and interpolation.
for z in range(320):
 n=z+4 if z<100 else rng.randint(4,1000)
 a=sorted(rng.randrange(1001) for _ in range(n))
 if z<4:a=[0 if z%2==0 else 1000]*n
 def median(v):
  k=len(v);return Fraction(v[(k-1)//2]+v[k//2],2000)
 k=n//2;w=[median(a[:k]),median(a),median(a[-k:])]
 for j in range(1,4):
  x=Fraction((n-1)*j,4);p=x.numerator//x.denominator
  w.append((a[p]+(x-p)*(a[p+1]-a[p]))/1000)
 check('A',str(n)+'\n'+' '.join(f'{x/1000:.3f}' for x in a)+'\n',[float(x) for x in w],True)
print('A passed',flush=True)
# B: enumerate every schedule; exhaustive all bit strings up to length 7.
for n in range(1,8):
 for bits in itertools.product('01',repeat=n):
  a=''.join(bits);freq=[0]*(n+1)
  for m in range(1,n+1):
   for p in range(1,m+1):
    v=sum(int(a[i]) for i in range(n) if i%m<p);freq[v]+=1
  for k in sorted({0,n,rng.randrange(n+1)}):
   check('B',f'{n} {k}\n{a}\n',sum(freq[:k+1]))
for z in range(220):
 n=rng.randint(8,100);k=rng.randrange(n+1);a=''.join(rng.choice('01') for _ in range(n))
 w=sum(sum(int(a[i]) for i in range(n) if i%m<p)<=k for m in range(1,n+1) for p in range(1,m+1))
 check('B',f'{n} {k}\n{a}\n',w)
print('B passed',flush=True)
# C: integer rational oracle computes rounding through quotient/remainder.
def compatible(s,b,g):
 w=15-g;ex=(b>>w)&((1<<g)-1);frac=b%2**w;neg=s.startswith('-')
 if s.lower()=='nan':return ex==2**g-1 and frac!=0
 if 'infinity' in s:return b==neg*32768+(2**g-1)*2**w
 x,y=s.lstrip('-').split('.');num=int(x+y,2);den=2**len(y)
 if not num:return ex==0
 e=num.bit_length()-1-len(y);bias=2**(g-1)-1
 if e<1-bias:return ex==0
 if e>bias:return b==neg*32768+(2**g-1)*2**w
 shift=w-e
 if shift>=0:up=num*2**shift;dn=den
 else:up=num;dn=den*2**(-shift)
 v,rem=divmod(up,dn);v+=rem*2>=dn
 if v==2**(w+1):v//=2;e+=1
 if e>bias:expected=neg*32768+(2**g-1)*2**w
 else:expected=neg*32768+(e+bias)*2**w+v-2**w
 return b==expected
def makebits(e,tail,neg=False):
 if e>=0:
  bits='1'+tail;bits=bits.ljust(e+2,'0');s=bits[:e+1]+'.'+bits[e+1:]
 else:s='0.'+'0'*(-e-1)+'1'+tail
 return ('-' if neg else '')+s
pairs=[]
# Every 16-bit pattern, distributed across five special inputs.
for b in range(65536):pairs.append((['0.0','-0.0','NAN','infinity','-infinity'][b%5],b))
for g in range(2,15):
 bias=2**(g-1)-1;w=15-g
 for e in [1-bias-1,1-bias,2-bias,-1,0,1,bias-1,bias,bias+1]:
  for tail in ['0'*16,'1'*16,'1'*w+'0'+'1'*5,'1'*w+'1','0'*w+'1','01'*9]:
   for neg in [False,True]:
    s=makebits(e,tail,neg)
    # Choose matching representations, plus mutations and arbitrary bits.
    matches=[]
    if e<1-bias:matches=[rng.randrange(2**w),32768+rng.randrange(2**w)]
    elif e>bias:matches=[neg*32768+(2**g-1)*2**w]
    else:
     frac=int((tail+'0'*w)[:w],2)+(len(tail)>w and tail[w]=='1');ee=e
     if frac==2**w:frac=0;ee+=1
     matches=[neg*32768+((ee+bias) if ee<=bias else 2**g-1)*2**w+frac]
    for b in matches+[rng.randrange(65536)]:pairs.append((s,b))
for z in range(1800):
 e=rng.randint(-100,100);s=makebits(e,''.join(rng.choice('01') for _ in range(rng.randrange(60))),bool(z%2))
 pairs.append((s,rng.randrange(65536)))
# Exactly the maximum string length, exponent well beyond all machine ranges.
pairs += [('1'+'0'*19997+'.0',0x7ffe),('0.'+'0'*19997+'1',0x1234)]
for start in range(0,len(pairs),200):
 group=pairs[start:start+200];s=str(len(group))+'\n'+''.join(f'{a} 0x{b:04X}\n' for a,b in group);want=[]
 for a,b in group:
  gs=[g for g in range(2,15) if compatible(a,b,g)];want.extend([len(gs)]+gs)
 check('C',s,want)
print('C passed',len(pairs),'queries',flush=True)
# D: independently build directed graph, compute full transitive closure per level.
for z in range(1000):
 n=rng.randint(2,15);par=[0,0]+[rng.randrange(1,i) for i in range(2,n+1)]
 edges=[(i,par[i]) for i in range(2,n+1)]
 holes=[]
 for _ in range(rng.randint(1,n*4)):
  u=rng.randrange(2,n+1);v=par[u];t=rng.choice('AB')
  if t=='A':
   while par[v] and rng.randrange(2):v=par[v]
  holes.append((t,u,v,rng.randrange(n+1)))
 w=[]
 for k in range(n+1):
  reach=[1<<i for i in range(n)]
  for u,v in edges:reach[v-1]|=1<<(u-1)
  for t,u,v,l in holes:
   if (t=='A' and l<=k) or (t=='B' and l==k):reach[u-1]|=1<<(v-1)
  for i in range(n):
   for j in range(n):
    if reach[j]>>i&1:reach[j]|=reach[i]
  w.append(sum(bin(x).count('1') for x in reach))
 rng.shuffle(edges);edges=[(v,u) if rng.randrange(2) else (u,v) for u,v in edges]
 s=f'{n} {len(holes)}\n'+''.join(f'{u} {v}\n' for u,v in edges)+''.join(f'{t} {u} {v} {l}\n' for t,u,v,l in holes)
 check('D',s,w)
print('D passed',flush=True)
# E: enumerate all subintervals; all pairs for each f, 2D prefix for query sums.
def teste(a):
 n=len(a);f=[[0]*(n+1) for _ in range(n+1)]
 for i in range(n):
  best=10**30
  for j in range(i+1,n):
   best=min(best,min(math.lcm(a[k],a[j]) for k in range(i,j)))
   f[i+1][j+1]=best
 pref=[[0]*(n+1) for _ in range(n+1)]
 for i in range(1,n+1):
  for j in range(1,n+1):pref[i][j]=pref[i-1][j]+pref[i][j-1]-pref[i-1][j-1]+f[i][j]
 qs=[(i,j) for i in range(1,n+1) for j in range(i,n+1)]
 w=[(pref[r][r]-pref[l-1][r]-pref[r][l-1]+pref[l-1][l-1])%(1<<64) for l,r in qs]
 s=f'{n} {len(qs)}\n'+' '.join(map(str,a))+'\n'+''.join(f'{l} {r}\n' for l,r in qs)
 check('E',s,w)
for n in range(1,7):
 for a in itertools.permutations(range(1,n+1)):teste(a)
for z in range(700):
 n=rng.randint(7,45);a=list(range(1,n+1));rng.shuffle(a);teste(a)
for n in [50,80,120]:
 for a in [list(range(1,n+1)),list(range(n,0,-1)),list(range(1,n+1,2))+list(range(2,n+1,2))]:teste(a)
print('E passed',flush=True)
report={'seed':20261213,'cases':counts,'c_queries':len(pairs),'source_sha256':{c:hashlib.sha256((ROOT/f'202612/{c}.cpp').read_bytes()).hexdigest() for c in counts},'online_status':'unavailable; no online submission or AC claimed'}
(ROOT/'tests/202612/report.json').write_text(json.dumps(report,indent=2)+'\n')
print(json.dumps(report,indent=2))
