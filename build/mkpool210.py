import csv, glob, io, json, os, re, subprocess, collections
HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.dirname(HERE)
want = set()
for p in glob.glob(os.path.join(ROOT,'notes','PASS210*_RESHIPPED.csv')):
    with io.open(p, encoding='utf-8', errors='replace') as fh:
        for row in csv.DictReader(fh): want.add(row['entry'].strip().lower())
want |= set(json.load(io.open(os.path.join(HERE,'ent210.json'),encoding='utf-8')))
out = subprocess.run(['git','status','--porcelain'], cwd=ROOT, capture_output=True, text=True).stdout
for m in re.finditer(r'src/native/.*?_([0-9a-f]{8})\.c', out): want.add(m.group(1))
STORE = json.load(io.open(os.path.join(ROOT,'build','judge','verdicts_x86.json'),encoding='utf-8'))
before = {e: (STORE.get(e) or {}).get('tier') for e in sorted(want)}
print('pool rows:', len(want), dict(collections.Counter(v or 'never' for v in before.values())))
json.dump(sorted(want), io.open(os.path.join(HERE,'pool210.json'),'w',encoding='utf-8'), indent=1)
json.dump(before, io.open(os.path.join(HERE,'goldbefore210.json'),'w',encoding='utf-8'), indent=1)
