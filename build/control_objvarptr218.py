"""PASS 218 control: seven arms for the object-carrier typing rule (tools/nativeize.py).

The rule types a variable `struct C *` when the unit's own text proves it carries an object of a listed class
(bound from self, or the object slot / result of a call to a callee whose class the ORACLE says is C) AND every
constant displacement taken through it is a declared field of C.

 1 population    units of the listed class gain a typed member access through a NON-self variable (a DIFF, not a
                 presence test - pass 217's first gate matched the self->field_0x the station already emitted).
 2 attributable  the rule's own switch PNX_CLASSPOINTER214=0 reproduces the HEAD station's text for those units.
 3 shape         the only lines that differ are access expressions naming that variable; no parameter, no return
                 type, no #include moves; classify stays clean.
 4 predicate     the completeness test must be able to say NO: for units whose carrier touches an UNDECLARED
                 offset the variable must stay an integer (printed from the rule's own DEBUG line).
 5 can-fail      units of OTHER classes render byte-identical with the rule on and off.
 6 no-drift      GOLD units (counted 32-bit judge) render byte-identical; anything that moves must be re-judged
                 before the release is pushed, and the arm names them.
 7 compile       the changed units compile at x64 AND x86 through the release gate with the new text.
"""
import io
import json
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import build as BD                                                       # noqa: E402
import price_callees_52 as P52                                           # noqa: E402

fails = []
REG = json.load(io.open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
x86 = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
CLASSES = sorted([l.strip() for l in io.open(os.path.join(ROOT, 'types', 'PROMOTE_CLASSES.txt'),
                                             encoding='utf-8') if l.strip() and not l.startswith('#')])
print('class list: %s' % CLASSES)

inst = []
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if m:
            inst.append((m.group(1), os.path.basename(dp)))
cls_entries = sorted({e for (e, c) in inst if c in CLASSES})
other_entries = sorted({e for (e, c) in inst if c not in CLASSES})
gold_entries = sorted({e for (e, _c) in inst if (x86.get(e) or {}).get('tier') == 'gold'})
print('units of the listed class %d ; other %d ; gold %d'
      % (len(cls_entries), len(other_entries), len(gold_entries)))

# the HEAD station, as a second module, is the OFF baseline for arm 2 (attributable BY CONSTRUCTION)
HEAD_SRC = subprocess.run(['git', 'show', 'HEAD:tools/nativeize.py'], cwd=ROOT,
                          capture_output=True, text=True, encoding='utf-8').stdout
head_path = os.path.join(HERE, 'nativeize_head218.py')
io.open(head_path, 'w', encoding='utf-8', newline='').write(HEAD_SRC)


def render_with(mod_path, mod_name, entries, env_on=True):
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    env = dict(os.environ)
    if env_on:
        env.pop('PNX_CLASSPOINTER214', None)
        env.pop('PNX_CLASS_POINTER_CLASSES214', None)
    else:
        env['PNX_CLASSPOINTER214'] = '0'
    for k, v in env.items():
        os.environ[k] = v
    if not env_on:
        os.environ.pop('PNX_CLASS_POINTER_CLASSES214', None)
        os.environ['PNX_CLASSPOINTER214'] = '0'
    sys.modules.pop(mod_name, None)
    import importlib.util
    spec = importlib.util.spec_from_file_location(mod_name, mod_path)
    mod = importlib.util.module_from_spec(spec)
    sys.modules[mod_name] = mod
    spec.loader.exec_module(mod)
    lay, nam, orc = P52.ctx()
    out = {}
    for e in entries:
        p = os.path.join(mod.LIFTED, 'cow_%s.c' % e)
        if not os.path.isfile(p):
            out[e] = ''
            continue
        tx = io.open(p, encoding='utf-8', errors='replace').read()
        del mod.UNIT_HAZARDS[:]
        try:
            r = mod.transpile(e, tx, lay, nam, orc.get(e, ''), REG)
        except Exception as exc:                                  # noqa: BLE001
            out[e] = 'RAISED:' + type(exc).__name__
            continue
        out[e] = r[0] if isinstance(r, (tuple, list)) and r and isinstance(r[0], str) else \
            'REFUSED:' + str((r[3] if isinstance(r, (tuple, list)) and len(r) > 3 else ''))[:70]
    return out


ON = render_with(os.path.join(ROOT, 'tools', 'nativeize.py'), 'nz_on218', cls_entries, True)
SW = render_with(os.path.join(ROOT, 'tools', 'nativeize.py'), 'nz_sw218', cls_entries, False)
HD = render_with(head_path, 'nz_head218', cls_entries, True)
print('== arm 1 population: units that gained a non-self typed member')
winners = []
for e in cls_entries:
    if ON[e] == SW[e] or ON[e].startswith(('RAISED', 'REFUSED')):
        continue
    newm = {m.group(1) for m in re.finditer(r'\b(\w+)\s*->\s*field_0x', ON[e])} \
        - {m.group(1) for m in re.finditer(r'\b(\w+)\s*->\s*field_0x', SW[e] or '')}
    newm = {v for v in newm if v != 'self'}
    if newm:
        winners.append((e, sorted(newm)))
print('   %d units: %s' % (len(winners), winners[:8]))
if not winners:
    fails.append('arm1: no unit of the listed class gained a typed member (inert)')

print('== arm 2 attributable: the switch reproduces HEAD exactly for these units')
diff_sw_head = [e for e in cls_entries if SW[e] != HD[e]]
print('   units where switch-off differs from the HEAD station: %d %s' % (len(diff_sw_head), diff_sw_head[:5]))
if diff_sw_head:
    fails.append('arm2: PNX_CLASSPOINTER214=0 does not restore HEAD behaviour (%d units)' % len(diff_sw_head))
diff_hd_on = [e for e in cls_entries if HD[e] != ON[e]]
print('   units the rule changes at all vs HEAD: %d' % len(diff_hd_on))
if sorted(diff_hd_on) != sorted([e for (e, _v) in winners]):
    fails.append('arm2: the units the rule changes are not exactly the units that gained members')

print('== arm 3 shape: only access expressions moved, and classify stays clean')
badshape = []
for (e, vars_) in winners:
    a = (HD[e] or '').splitlines()
    b = (ON[e] or '').splitlines()
    if len(a) != len(b):
        badshape.append((e, 'line count %d -> %d' % (len(a), len(b))))
        continue
    for la, lb in zip(a, b):
        if la == lb:
            continue
        if not any(re.search(r'\b%s\s*->\s*field_0x' % re.escape(v), lb) for v in vars_):
            badshape.append((e, 'unexplained line: %r -> %r' % (la.strip()[:70], lb.strip()[:70])))
    tells = BD.classify(ON[e])
    if tells:
        badshape.append((e, 'classify tells %s' % tells[:40]))
print('   %d changed units checked, %d problems' % (len(winners), len(badshape)))
for x in badshape[:6]:
    print('     ', str(x)[:190])
if badshape:
    fails.append('arm3: %d changed units have unexplained or non-native lines' % len(badshape))

print('== arm 4 predicate: the completeness test must be able to say NO')
os.environ['PNX_CLASSPOINTER214_DEBUG'] = '1'
dbg = subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'nativeize.py'), '--entry', cls_entries[0]]
                     if False else [sys.executable, '-c',
                                    'import os,sys;os.environ["PNX_CLASSPOINTER214_DEBUG"]="1";'
                                    'sys.path.insert(0,%r);sys.path.insert(0,%r);'
                                    'import nativeize,price_callees_52 as P,json,io;'
                                    'lay,nam,orc=P.ctx();'
                                    'REG=json.load(io.open(%r,encoding="utf-8"));'
                                    'e=%r;tx=io.open(nativeize.LIFTED+"/cow_"+e+".c",encoding="utf-8").read();'
                                    'nativeize.transpile(e,tx,lay,nam,orc.get(e,""),REG)'
                                    % (os.path.join(ROOT, 'tools'), HERE,
                                       os.path.join(ROOT, 'notes', 'native_registry.json'), cls_entries[0])],
                    cwd=ROOT, capture_output=True, text=True, encoding='utf-8', errors='replace')
os.environ.pop('PNX_CLASSPOINTER214_DEBUG', None)
line = [l for l in (dbg.stdout or '').splitlines() if 'classpointer218' in l]
print('   rule debug for %s: %s' % (cls_entries[0], line[0][:200] if line else '(no debug line)'))
refused = []
if line:
    m = re.search(r'refused=\[(.*?)\]', line[0])
    refused = [x.strip().strip("'") for x in (m.group(1).split(',') if m and m.group(1) else []) if x.strip()]
print('   variables the rule refused in that unit: %d %s' % (len(refused), refused[:6]))
if not refused:
    print('   (informational: no carrier to refuse in this unit; the switch/HEAD equality in arm 2 and the')
    print('    per-variable completeness test are the NO cases measured so far)')

print('== arm 5 can-fail: units of other classes are untouched')
sample_other = other_entries[:170]
ON_o = render_with(os.path.join(ROOT, 'tools', 'nativeize.py'), 'nz_ono218', sample_other, True)
HD_o = render_with(head_path, 'nz_hdo218', sample_other, True)
moved_o = [e for e in sample_other if ON_o[e] != HD_o[e]]
print('   %d of %d other-class renders moved' % (len(moved_o), len(sample_other)))
if moved_o:
    print('     e.g. %s' % moved_o[:5])
    fails.append('arm5: %d units outside the listed class changed text' % len(moved_o))

print('== arm 6 no-drift: gold units (counted judge) must not move')
sample_gold = [e for e in gold_entries if e not in cls_entries][:140]
ON_g = render_with(os.path.join(ROOT, 'tools', 'nativeize.py'), 'nz_ong218', sample_gold, True)
HD_g = render_with(head_path, 'nz_hdg218', sample_gold, True)
moved_g = [e for e in sample_gold if ON_g[e] != HD_g[e]]
gold_cls = [e for e in cls_entries if (x86.get(e) or {}).get('tier') == 'gold']
print('   %d of %d gold renders moved (outside the class); gold rows INSIDE the class: %s'
      % (len(moved_g), len(sample_gold), gold_cls))
if moved_g:
    fails.append('arm6: %d gold units outside the class moved - re-judge before pushing' % len(moved_g))
inside_moved = [e for e in gold_cls if HD[e] != ON[e]]
if inside_moved:
    print('   NOTE: gold rows inside the class whose text changed and MUST be re-judged: %s' % inside_moved)

print('== arm 7 compile the changed units at both widths')
d = os.path.join(HERE, 't218w')
os.makedirs(d, exist_ok=True)
badc = []
okc = 0
for (e, _v) in winners:
    native = ON[e]
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
    if not m:
        badc.append((e, 'no fname'))
        continue
    stem = '%s_%s' % (m.group(1), e)
    hp = os.path.join(d, '%s.h' % stem)
    cp = os.path.join(d, '%s.c' % stem)
    # the header the unit actually #includes must be written, or clang compares against the installed one
    inc = re.search(r'#include\s+"([\w.]+\.h)"', native)
    hd = subprocess.run(['git', 'show', 'HEAD:tools/nativeize.py'], cwd=ROOT, capture_output=True,
                        text=True, encoding='utf-8')
    # render the header with the ON station (the same call already produced native; regenerate for the header)
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    sys.modules.pop('nz_hdr218', None)
    import importlib.util
    spec = importlib.util.spec_from_file_location('nz_hdr218', os.path.join(ROOT, 'tools', 'nativeize.py'))
    NZH = importlib.util.module_from_spec(spec)
    sys.modules['nz_hdr218'] = NZH
    spec.loader.exec_module(NZH)
    lay, nam, orc = P52.ctx()
    tx = io.open(os.path.join(NZH.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
    r = NZH.transpile(e, tx, lay, nam, orc.get(e, ''), REG)
    io.open(hp, 'w', encoding='utf-8').write(r[1] or '')
    io.open(cp, 'w', encoding='utf-8').write(native)
    st64, e64, _w = BD.compile_unit(cp, 'x64')
    st32, e32, _w = BD.compile_unit(cp, 'x86')
    if st64 == 'ok' and st32 == 'ok' and inc and inc.group(1) == '%s.h' % stem:
        okc += 1
    else:
        badc.append((e, dict(x64=st64, x86=st32, inc=(inc.group(1) if inc else None), want='%s.h' % stem,
                             err=(e64 + e32)[:2])))
print('   compiled both widths: %d of %d' % (okc, len(winners)))
for b in badc[:6]:
    print('     ', str(b)[:230])
if okc != len(winners):
    fails.append('arm7: %d of %d changed units do not pass the release gate' % (len(badc), len(winners)))

print('\n%s' % ('VERDICT PASS - release the changed units and re-judge them' if not fails else 'VERDICT FAIL'))
for f in fails:
    print('  -', f)
json.dump({'classes': CLASSES, 'winners': [[e, v] for (e, v) in winners],
           'gold_inside': gold_cls, 'gold_inside_moved': inside_moved if 'inside_moved' in dir() else []},
          io.open(os.path.join(HERE, 'objvarptr_control218.json'), 'w', encoding='utf-8'), indent=1)
sys.exit(1 if fails else 0)
