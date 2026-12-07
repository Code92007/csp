from pathlib import Path
import subprocess,os,shlex,shutil
CXX=shlex.split(os.environ.get('CXX','g++-16' if shutil.which('g++-16') else 'g++'))
ROOT=Path(__file__).resolve().parents[2]
OUT=ROOT/'.build'/'validation-20261207'
OUT.mkdir(parents=True,exist_ok=True)
def binary(key):
    source=ROOT/key[:6]/(key[6:]+'.cpp')
    target=OUT/key
    if not target.exists() or source.stat().st_mtime>target.stat().st_mtime:
        subprocess.run(CXX+['-std=c++17','-O2',str(source),'-o',str(target)],check=True)
    return str(target)
