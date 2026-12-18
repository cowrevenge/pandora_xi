# -*- coding: utf-8 -*-
import io

p = r'build\fixloop242.py'
s = io.open(p, encoding='utf-8').read()

old = """def compile_all(archs=('x64', 'x86')):
    paths = [os.path.join(dp, f) for dp, _d, fs in os.walk(NATIVE) for f in fs if f.endswith('.c')]
    res = ST.full_build(paths, archs=archs, build=True)
    fails = {}
    for arch in archs:
        r = res[arch]
        log('  %s: ok %s fail %s pointer-width %s' % (arch, r['ok'], r['fail'], r['ptrw']))
        for relp, msg in r['failures']:
            e = entry_of(relp)
            if e:
                fails.setdefault(e, []).append('%s: %s' % (arch, (msg or '').strip()[:160]))
    return res, fails"""

new = """def compile_all(archs=('x64', 'x86')):
    \"\"\"THE WHOLE failure list, not the first 40.

    status.full_build caps res[arch]['failures'] at 40 (`if len(...) < 40`), so driving a repair loop off it
    quietly worked on 40 of 392 failing units and reported '40 failing units' - a truncated instrument that
    still prints a confident number. This walks the same jobs with the same compiler function and keeps
    everything.
    \"\"\"
    paths = [os.path.join(dp, f) for dp, _d, fs in os.walk(NATIVE) for f in fs if f.endswith('.c')]
    jobs = [(p, a) for a in archs for p in paths]
    tally = {a: {'ok': 0, 'fail': 0, 'unmeasured': 0} for a in archs}
    fails = {}
    strays = []
    with cf.ThreadPoolExecutor(max_workers=ST.WORKERS) as ex:
        for path, arch, state, errs, warns in ex.map(ST._compile_one, jobs, chunksize=32):
            rel = os.path.relpath(path, NATIVE).replace('\\\\', '/')
            if state == 'ok':
                obj = os.path.join(BD.BUILD, arch, rel.replace('/', '_') + '.obj')
                if os.path.exists(obj):
                    tally[arch]['ok'] += 1
                else:
                    tally[arch]['unmeasured'] += 1
                    fails.setdefault(entry_of(rel) or ('path:' + rel), []).append('%s: said ok, no object' % arch)
                continue
            tally[arch]['fail'] += 1
            first = (errs or warns or ['(no diagnostics: %s)' % state])[0]
            msg = first.split('error:')[-1].strip() if 'error:' in first else first.strip()
            e = entry_of(rel)
            if e:
                fails.setdefault(e, []).append('%s: %s' % (arch, (msg or '').strip()[:160]))
            else:
                strays.append('%s %s: %s' % (arch, rel, (msg or '').strip()[:140]))
    for a in archs:
        log('  %s: ok %s fail %s unmeasured %s' % (a, tally[a]['ok'], tally[a]['fail'], tally[a]['unmeasured']))
    if strays:
        log('  %d failures on a path with no _<8hex>.c name (kept, not dropped): %s'
            % (len(strays), strays[:3]))
    return tally, fails"""
assert s.count(old) == 1, s.count(old)
s = s.replace(old, new)

s = s.replace("import json\nimport os\nimport re", "import concurrent.futures as cf\nimport json\nimport os\nimport re")
assert 'concurrent.futures' in s
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('patched')
