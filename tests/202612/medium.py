from pathlib import Path
import random,subprocess,json
root=Path(__file__).resolve().parents[2];rng=random.Random(20261215);runs=[]
for kind in ['identity','reverse','random','odd-even']:
 n=4000;m=15000;a=list(range(1,n+1))
 if kind=='reverse':a.reverse()
 if kind=='random':rng.shuffle(a)
 if kind=='odd-even':a=a[::2]+a[1::2]
 qs=[(1,n),(1,1),(n,n)]+[(1,r) for r in range(2,n+1)]
 while len(qs)<m:
  l=rng.randrange(1,n+1);qs.append((l,rng.randrange(l,n+1)))
 data=f'{n} {len(qs)}\n'+' '.join(map(str,a))+'\n'+''.join(f'{l} {r}\n' for l,r in qs)
 outputs=[]
 for exe in ['E','oracle-e']:
  p=subprocess.run([str(root/'.build/202612'/exe)],input=data,text=True,capture_output=True,check=True,timeout=30)
  outputs.append(p.stdout)
 assert outputs[0]==outputs[1],kind
 runs.append({'case':kind,'n':n,'queries':len(qs)})
 print(runs[-1],flush=True)
(root/'tests/202612/medium-report.json').write_text(json.dumps({'seed':20261215,'runs':runs},indent=2)+'\n')
