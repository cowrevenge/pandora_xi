"""Fix the PASS 207 control: render must keep the FULL transpile tuple and arm 7 must use the release's
own gate shape (BD.compile_unit takes a PATH to a .c, with the header written at the name the unit #includes -
the mistake that failed the pass-205 compile arm for a reason that was not the rule)."""
import ast
import io
import re

P = 'build/control_narrowglobal207.py'
t = io.open(P, encoding='utf-8').read()

old_render = t[t.index('def render(entries, on):'):t.index('def texts(entries, on):')]
new_render = '''def render(entries, on):
    """ask the station, in process, with the rule's own switch flipped. Keeps the FULL tuple:
    (native, header, shim, problems, sig) - arm 7 needs the header the gate compiles against."""
    os.environ['PNX_NARROWGLOBAL207'] = '1' if on else '0'
    for m in ('nativeize', 'build', 'price_callees_52'):
        sys.modules.pop(m, None)
    import nativeize as NZ
    import build as BD
    import price_callees_52 as P52
    layout, names, oracle = P52.ctx()
    out = {}
    for e in entries:
        p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p):
            out[e] = None
            continue
        txt = io.open(p, encoding='utf-8', errors='replace').read()
        try:
            r = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REG)
        except Exception as exc:
            out[e] = ('EXC', repr(exc)[:160])
            continue
        out[e] = r
    _cache['BD'] = BD
    _cache['NZ'] = NZ
    return out


'''
t = t.replace(old_render, new_render)

old_texts = t[t.index('def texts(entries, on):'):t.index('def globals_of(t):')]
new_texts = '''def texts(entries, on):
    """the native body only, for text comparisons."""
    r = render(entries, on)
    out = {}
    for e, v in r.items():
        if isinstance(v, (tuple, list)) and v and isinstance(v[0], str):
            out[e] = v[0]
        else:
            out[e] = None
    return out, r


'''
t = t.replace(old_texts, new_texts)

# arm 7 rewritten to the release gate shape
a7s = t.index('# ---------------------------------------------------------------- arm 7 compile')
a7e = t.index('print(\'\\n%s\' % (\'VERDICT PASS')
new_a7 = '''# ---------------------------------------------------------------- arm 7 compile
print('== arm 7 compile (the release gate shape, both widths)')
BD = _cache['BD']
NZ = _cache['NZ']
on_tup = render(gained[:min(len(gained), 25)], True)
ok = bad = 0
for e, r in on_tup.items():
    if not isinstance(r, (tuple, list)) or not r or not isinstance(r[0], str):
        bad += 1
        print('   %s: did not render (%r)' % (e, str(r)[:70]))
        continue
    native, header = r[0], (r[1] if len(r) > 1 else '') or ''
    tells = BD.classify(native)
    m = re.search(r'(?:uint32_t|void)\\s+(\\w+)\\(', native)
    if not m:
        bad += 1
        print('   %s: no function name in the text' % e)
        continue
    stem = '%s_%s' % (m.group(1), e)
    d = os.path.join(ROOT, 'build', 't207w', e)
    os.makedirs(d, exist_ok=True)
    hp, cp = os.path.join(d, '%s.h' % stem), os.path.join(d, '%s.c' % stem)
    io.open(hp, 'w', encoding='utf-8').write(header)
    io.open(cp, 'w', encoding='utf-8').write(native)
    st64, e64, _w = BD.compile_unit(cp, 'x64')
    st32, e32, _w = BD.compile_unit(cp, 'x86')
    inc = re.search(r'#include\\s+"([\\w.]+\\.h)"', native)
    good = (not tells and st64 == 'ok' and st32 == 'ok' and inc and inc.group(1) == '%s.h' % stem)
    if not good:
        bad += 1
        print('   %s: tells=%s x64=%s x86=%s include=%s' % (e, tells[:1], st64, st32,
                                                            inc.group(1) if inc else None))
        for x in (list(e64) + list(e32))[:2]:
            print('     ! %s' % str(x)[:150])
    else:
        ok += 1
print('   %d ok, %d not ok (of %d)' % (ok, bad, len(on_tup)))
if bad > 2:
    fails.append('arm7: %d converted rows failed the gate' % bad)

'''
t = t[:a7s] + new_a7 + t[a7e:]
ast.parse(t)
io.open(P, 'w', encoding='utf-8', newline='').write(t)
print('control rewritten; parses clean; lines:', len(t.splitlines()))
