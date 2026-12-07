from common import ROOT,OUT,binary
from pathlib import Path
import subprocess,random,time,json
rng=random.Random(20261207);out=OUT/'stress';out.mkdir(exist_ok=True);rows=[]
def run(k,name,s,limit=90):
 f=out/(name+'.in');f.write_text(s);t=time.monotonic()
 with f.open() as inp,(out/(name+'.out')).open('w') as ans:
  subprocess.run([binary(k)],stdin=inp,stdout=ans,timeout=limit,check=True)
 row={'key':k,'case':name,'seconds':round(time.monotonic()-t,3),'input_bytes':f.stat().st_size};rows.append(row);print(row,flush=True)
 json.dump(rows,open(Path(__file__).parent/'stress-report.json','w'),indent=2)
run('202512D2','cshape-1e10','1 10000000000\n')
n=100000
s=f'{n} {n}\n'+'\n'.join(f'{i} {i} {i+1} {i+1} {rng.randint(1,10**9)} {rng.randint(0,100000)}' for i in range(1,n))+f'\n{n} {n} 1 1 1 100000\n'
run('202212E','network-large',s)
for mode in ['chain','star','random']:
 n=1000000;p=list(range(1,n+1));rng.shuffle(p)
 if mode=='chain':edges='\n'.join(f'{p[i-1]} {p[i]}' for i in range(1,n))
 elif mode=='star':edges='\n'.join(f'{p[0]} {p[i]}' for i in range(1,n))
 else:edges='\n'.join(f'{p[rng.randrange(i)]} {p[i]}' for i in range(1,n))
 run('202605E2','gather-million-'+mode,str(n)+'\n'+edges+'\n')
n=100000;m=100000;order=list(range(2,n+1));rng.shuffle(order)
s=f'{n} 0\n'+'\n'.join(f'{i-1} {i}' for i in range(2,n+1))+'\n1\n1\n'+str(m)+'\n'+'\n'.join(f'{rng.randint(1,n//2)} {rng.randint(n//2+1,n)}' for _ in range(m))+f'\n{2*n-1}\n2\n'+'\n'.join(f'1 {i-1} {i}\n2' for i in order)+'\n'
run('202603E2','tourism-chain-large',s)
