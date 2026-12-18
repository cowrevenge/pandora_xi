import io, os, py_compile
ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'

# 1) the control's pool must not require registry 'file' (only machine rows have it)
p = os.path.join(ROOT, 'build', 'control_regword242.py')
t = io.open(p, encoding='utf-8', newline='').read()
a = """            if not re.fullmatch(r'[0-9a-f]{8}', e):
                continue
            if not (r or {}).get('file'):
                continue
            if (r or {}).get('kind') == 'machine':
                continue"""
b = """            if not re.fullmatch(r'[0-9a-f]{8}', e):
                continue
            # NOT 'file': measured, only the 270 machine rows carry that field (21,235 native rows have
            # name/header and no file). Filtering on it left the pool empty and the control reported
            # 'OFF == HEAD on 0/0 renders PASS' - an arm that cannot fail.
            if (r or {}).get('kind') == 'machine':
                continue
            if not (os.path.isfile(os.path.join(NON.LIFTED, 'cow_%s.c' % e))):
                continue"""
assert t.count(a) == 1, 'control pool anchor not found'
t = t.replace(a, b, 1)
io.open(p, 'w', encoding='utf-8', newline='').write(t)
py_compile.compile(p, doraise=True)
print('control pool fixed; py_compile clean')

# 2) the driver's stale-pair rule must derive the stem from registry 'header' (native rows have no 'file')
q = os.path.join(ROOT, 'build', 'fx242.py')
s = io.open(q, encoding='utf-8', newline='').read()
c = """    reg = load(REG, {}) or {}
    removed = []
    for e, paths in disk_pairs().items():
        rec = reg.get(e) or {}
        want = {os.path.normcase(os.path.join(ROOT, rec.get('file') or '@')),
                os.path.normcase(os.path.join(ROOT, 'src', 'native', rec.get('header') or '@'))}
        if not rec.get('file'):
            continue"""
d = """    reg = load(REG, {}) or {}
    removed = []
    for e, paths in disk_pairs().items():
        rec = reg.get(e) or {}
        # A native row has 'header' (and no 'file'); a machine row has both. Derive the CURRENT stem from
        # whichever exists and delete only files that disagree with it - and when the registry says nothing
        # usable, delete nothing (a wrong delete costs an installed unit; a missed stale file the compiler
        # will name).
        stem = None
        for k in ('header', 'file'):
            v = rec.get(k)
            if v:
                stem = re.sub(r'\\.(c|h)$', '', os.path.basename(v))
                break
        if not stem and rec.get('name'):
            stem = '%s_%s' % (rec['name'], e)
        if not stem:
            continue
        want = {os.path.normcase('%s.c' % stem), os.path.normcase('%s.h' % stem)}"""
assert s.count(c) == 1, 'driver stale anchor not found'
s = s.replace(c, d, 1)
s = s.replace("""        for p in paths:
            if os.path.normcase(p) not in want:
                removed.append(p)""",
              """        for p in paths:
            if os.path.normcase(os.path.basename(p)) not in want:
                removed.append(p)""", 1)
io.open(q, 'w', encoding='utf-8', newline='').write(s)
py_compile.compile(q, doraise=True)
print('driver stale-pair rule fixed; py_compile clean')
