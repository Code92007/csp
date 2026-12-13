"""Compare recursive/iterative D against closure and full-size closed forms."""
from pathlib import Path
import hashlib,json,os,platform,random,resource,shlex,subprocess,sys,time
ROOT=Path(__file__).resolve().parents[2]
TMP=ROOT/'.build/202612';TMP.mkdir(parents=True,exist_ok=True)
rng=random.Random(20261216)
compiler=shlex.split(os.environ.get('CXX','g++-16'))
records={};runs=[];stack=128*1024*1024
for name in ['D','D2']:
 exe=TMP/(name+'-versions')
 cmd=compiler+['-std=c++17','-O2','-Wall','-Wextra']
 if name=='D' and sys.platform=='darwin':cmd+=['-Wl,-stack_size,0x8000000']
 cmd+=[str(ROOT/f'202612/{name}.cpp'),'-o',str(exe)]
 subprocess.run(cmd,check=True)
 records[name]={'compile':cmd,'source_sha256':hashlib.sha256((ROOT/f'202612/{name}.cpp').read_bytes()).hexdigest()}
def limit():
 if sys.platform!='darwin':
  soft,hard=resource.getrlimit(resource.RLIMIT_STACK)
  value=stack if hard==resource.RLIM_INFINITY else min(stack,hard)
  resource.setrlimit(resource.RLIMIT_STACK,(value,hard))
def check(data,w):
 for name in ['D','D2']:
  p=subprocess.run([str(TMP/(name+'-versions'))],input=data,text=True,capture_output=True,check=True,timeout=15,preexec_fn=limit if name=='D' and sys.platform!='darwin' else None)
  assert p.stdout.split()==list(map(str,w)),(name,data[:300],p.stdout[:300],w[:30])
for case in json.loads((ROOT/'tests/202612D.json').read_text()):check(case['input'],case['output'].split())
check('2 1\n1 2\nB 2 1 1\n',[3,4,3])
for z in range(1000):
 n=rng.randint(2,18);par=[0,0]+[rng.randrange(1,i) for i in range(2,n+1)]
 edges=[(i,par[i]) for i in range(2,n+1)];holes=[]
 for _ in range(rng.randint(1,n*4)):
  u=rng.randrange(2,n+1);v=par[u];t=rng.choice('AB')
  if t=='A':
   while par[v] and rng.randrange(2):v=par[v]
  holes.append((t,u,v,rng.randrange(n+1)))
 expected=[]
 for k in range(n+1):
  reach=[1<<i for i in range(n)]
  for u,v in edges:reach[v-1]|=1<<(u-1)
  for t,u,v,l in holes:
   if (t=='A' and l<=k) or (t=='B' and l==k):reach[u-1]|=1<<(v-1)
  for i in range(n):
   for j in range(n):
    if reach[j]>>i&1:reach[j]|=reach[i]
  expected.append(sum(bin(x).count('1') for x in reach))
 rng.shuffle(edges)
 data=f'{n} {len(holes)}\n'+''.join(f'{u} {v}\n' for u,v in edges)+''.join(f'{t} {u} {v} {l}\n' for t,u,v,l in holes)
 check(data,expected)
print('Both versions: PDF sample, B expiration regression and 1000 closure cases passed.',flush=True)
n=1000000
cases={
 'chain-permanent':(lambda k:n*n),
 'chain-rollback':(lambda k:n*n if k==1 else n*(n+1)//2),
 'star':(lambda k:3*n-2 if k<=2 else 4*n-3),
 'balanced-rollback':None,
}
# Keep all input generators here so a clean checkout can reproduce the tests.
for kind in cases:
 path=TMP/('D-'+kind+'.in')
 with path.open('w') as f:
  f.write(f'{n} {n}\n')
  for i in range(2,n+1):
   parent=i-1 if kind.startswith('chain') else 1 if kind=='star' else i//2
   f.write(f'{parent} {i}\n')
  if kind=='chain-permanent':
   f.write(f'A {n} 1 0\n')
   for _ in range(n-1):f.write(f'A {n} 1 {n}\n')
  elif kind=='star':
   for i in range(2,n+1):f.write(f'B {i} 1 {i}\n')
   f.write('A 2 1 0\n')
  else:
   for i in range(2,n+1):f.write(f'B {i} {i-1 if kind.startswith("chain") else i//2} 1\n')
   f.write('B 2 1 1\n')
 base=sum(i.bit_length() for i in range(1,n+1)) if kind=='balanced-rollback' else 0
 for name in ['D','D2']:
  t=time.monotonic()
  outpath=TMP/(name+'-large.out');errpath=TMP/(name+'-large.err')
  with path.open() as f,outpath.open('w') as out,errpath.open('w') as err:
   p=subprocess.Popen([str(TMP/(name+'-versions'))],stdin=f,stdout=out,stderr=err,preexec_fn=limit if name=='D' and sys.platform!='darwin' else None)
   _,status,usage=os.wait4(p.pid,0)
   p.returncode=os.waitstatus_to_exitcode(status)
  assert p.returncode==0,(name,kind,p.returncode,errpath.read_text())
  elapsed=time.monotonic()-t
  output=outpath.read_text()
  out=list(map(int,output.split()));assert len(out)==n+1
  for k,x in enumerate(out):
   expected=(n*n if k==1 else base) if kind=='balanced-rollback' else cases[kind](k)
   assert x==expected,(name,kind,k,x,expected)
  runs.append({'source':name,'case':kind,'n':n,'m':n,'seconds':round(elapsed,4),'outputs_checked':len(out),'output_sha256':hashlib.sha256(output.encode()).hexdigest()})
  runs[-1]['max_rss_bytes']=usage.ru_maxrss*(1 if sys.platform=='darwin' else 1024)
  print(runs[-1],flush=True)
probe=TMP/'D-default-stack'
subprocess.run(compiler+['-std=c++17','-O2',str(ROOT/'202612/D.cpp'),'-o',str(probe)],check=True)
with (TMP/'D-chain-permanent.in').open() as f:
 p=subprocess.run([str(probe)],stdin=f,stdout=subprocess.DEVNULL,stderr=subprocess.PIPE,timeout=20)
default_probe={'returncode':p.returncode,'passed':p.returncode==0}
print('Default stack probe:',default_probe,flush=True)
report={'seed':20261216,'platform':platform.platform(),'random_closure_cases_per_version':1000,'sample_cases_per_version':1,'expiration_regressions_per_version':1,'recursive_stack_reserved_bytes':stack,'default_shell_stack_limits_bytes':list(resource.getrlimit(resource.RLIMIT_STACK)),'default_stack_million_chain_probe':default_probe,'sources':records,'large_runs':runs,'max_child_rss_including_compiler_bytes':resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss,'online_judge_status':'unavailable; local checks only'}
(ROOT/'tests/202612/d-versions-report.json').write_text(json.dumps(report,ensure_ascii=False,indent=2)+'\n')
