"""Check B's closed-interval binary search against schedule enumeration."""
import hashlib,itertools,json,math,random,subprocess,time
from pathlib import Path
ROOT=Path(__file__).resolve().parents[2];exe=ROOT/'.build/202612/B'
rng=random.Random(20261214);counts={'samples':0,'exhaustive':0,'random':0,'stress':0};large=[]
def check(data,w,kind):
 t=time.monotonic();p=subprocess.run([str(exe)],input=data,text=True,capture_output=True,check=True,timeout=10)
 elapsed=time.monotonic()-t
 assert p.stdout.split()==[str(w)],(kind,data[:200],p.stdout,w)
 counts[kind]+=1
 return elapsed
for case in json.loads((ROOT/'tests/202612B.json').read_text()):check(case['input'],int(case['output']),'samples')
for n in range(1,8):
 for bits in itertools.product('01',repeat=n):
  a=''.join(bits);freq=[0]*(n+1)
  for m in range(1,n+1):
   for p in range(1,m+1):freq[sum(int(a[i]) for i in range(n) if i%m<p)]+=1
  for k in range(n+1):check(f'{n} {k}\n{a}\n',sum(freq[:k+1]),'exhaustive')
for _ in range(220):
 n=rng.randint(8,100);k=rng.randrange(n+1);a=''.join(rng.choice('01') for _ in range(n))
 freq=[0]*(n+1)
 for m in range(1,n+1):
  for p in range(1,m+1):freq[sum(int(a[i]) for i in range(n) if i%m<p)]+=1
 check(f'{n} {k}\n{a}\n',sum(freq[:k+1]),'random')
n=200000
cases=[('zero','0'*n,0,n*(n+1)//2),('one-all','1'*n,n,n*(n+1)//2),('one-none','1'*n,0,0),('first-call','1'+'0'*(n-1),0,0)]
for name,a,k,w in cases:
 elapsed=check(f'{n} {k}\n{a}\n',w,'stress');large.append({'case':name,'n':n,'seconds':round(elapsed,4),'answer':w})
r={'seed':20261214,'counts':counts,'source_sha256':hashlib.sha256((ROOT/'202612/B.cpp').read_bytes()).hexdigest(),'large_runs':large,'online_status':'unavailable; local validation only'}
(ROOT/'tests/202612/b-binary-style-report.json').write_text(json.dumps(r,indent=2)+'\n')
print(json.dumps(r,indent=2))
