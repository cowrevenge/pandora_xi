"""Pass 178 control: the straddling run union in tools/gen_classes.py.

The rule folds a dropped member into an anonymous union whose other arm is a CONTIGUOUS RUN of members the class
already emitted, and removes those members from the struct so the union is the sole holder of the bytes. It is a
TYPING change: it edits what types/classes.h claims, so every arm below is measured against the generator itself,
never against a belief about the data.

Arms:
  population  who reached the post-pass, who got a plan, who was recovered (the number quoted in the worklog)
  attributable  with PNX_RUN_UNIONS=0 the recovery rows vanish AND the recovered keys leave the layout index
  shape       the union is the SOLE holder: the run's members appear nowhere else in that struct, and both arms
              measure the same span (this is what the x64 gate called a redeclaration in pass 177)
  predicate   run_union_plan asked directly on hand-built cases with known answers, including cases it must NO
  can-fail    everything OUTSIDE the recovered classes is byte-identical between ON and OFF
  no-drift    the layout index only ever GAINS keys: no existing key changes c_type/kind/name, none disappears
  compile     the x86 assert gate and the x64 compile gate both clean with the rule on

OFF is the shipping generator with PNX_RUN_UNIONS=0 (the rule's own switch), not a hand-made copy of it.
"""
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
GEN = os.path.join(ROOT, 'tools', 'gen_classes.py')
OUT = os.path.join(ROOT, 'types')
FILES = ['classes.h', 'check32.c', 'layout_index.json', 'UNKNOWN.csv']

import json                                                   # noqa: E402
import importlib                                              # noqa: E402
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import gen_classes as GC                                      # noqa: E402  (the shipping rule, for the arms below)


def snapshot(tag):
    """Read the four generated tables as the generator last wrote them."""
    out = {}
    for f in FILES:
        p = os.path.join(OUT, f)
        out[f] = open(p, encoding='utf-8').read() if os.path.exists(p) else ''
    print('  [%s] read %s' % (tag, ', '.join('%s=%d' % (f, len(out[f])) for f in FILES)))
    return out


def generate(off, tries=3):
    env = dict(os.environ)
    if off:
        env['PNX_RUN_UNIONS'] = '0'
    else:
        env.pop('PNX_RUN_UNIONS', None)
    # the board runs a full build alongside this file, and on Windows a compile can be holding types/classes.h
    # open when the generator tries to replace it - a sharing violation looks exactly like a broken generator.
    # So: retry, and if it still fails, print BOTH streams (only stdout was printed before, which turned a real
    # failure into a blank report).
    for _n in range(tries):
        r = subprocess.run([sys.executable, GEN], cwd=ROOT, env=env, capture_output=True, text=True)
        if r.returncode == 0:
            tail = [x for x in r.stdout.splitlines()
                    if 'classes typed' in x or 'rejected' in x or 'unknown rows' in x]
            return ' | '.join(tail)
        print('  gen_classes failed (off=%s) attempt %d' % (off, _n + 1))
        print('  stdout: %s' % r.stdout[-1500:])
        print('  stderr: %s' % r.stderr[-1500:])
        import time
        time.sleep(5)
    raise SystemExit('gen_classes failed (off=%s)' % off)


def _chunks(text):
    """classes.h as {class: its whole emitted text}. Comparing whole classes, not positions: the rule ADDS lines,
    and a positional line diff would report every class below the first change as different."""
    out = {}
    cur = None
    buf = []
    for line in text.splitlines():
        if line.startswith('/* class '):
            if cur is not None:
                out[cur] = '\n'.join(buf)
            cur = line.split()[2]
            buf = [line]
        elif cur is not None:
            buf.append(line)
    if cur is not None:
        out[cur] = '\n'.join(buf)
    return out


def main():
    ok = True
    print('=== generating ON, then OFF, then restoring ON')
    generate(False)
    ON = snapshot('ON')
    generate(True)
    OFF = snapshot('OFF')
    generate(False)
    RESTORED = snapshot('restored')
    if RESTORED != ON:
        ok = False
        print('  ! the restored ON run is not reproducible - the generator is not deterministic')

    # ---- population -----------------------------------------------------------------
    print('\n=== population')
    _on_rows = [x for x in ON['UNKNOWN.csv'].splitlines() if 'recovered as a run union arm' in x]
    _off_rows = [x for x in OFF['UNKNOWN.csv'].splitlines() if 'recovered as a run union arm' in x]
    _dropped_on = [x for x in ON['UNKNOWN.csv'].splitlines() if 'offset behind a previous member' in x]
    _dropped_off = [x for x in OFF['UNKNOWN.csv'].splitlines() if 'offset behind a previous member' in x]
    print('  recovered as a run union arm : ON %d   OFF %d' % (len(_on_rows), len(_off_rows)))
    for _r in _on_rows:
        print('     %s' % _r.split(',')[0:4])
    print('  still dropped                : ON %d   OFF %d' % (len(_dropped_on), len(_dropped_off)))
    if len(_on_rows) < 1:
        ok = False
        print('  ! the rule recovers nothing')
    if len(_dropped_on) > len(_dropped_off):
        ok = False
        print('  ! the rule created drops - it may only ever remove them')

    # ---- attributable ---------------------------------------------------------------
    print('\n=== attributable (the rule is the only difference, and OFF really lacks it)')
    for _m in ['def run_union_plan', 'def render_run_union', 'recovered as a run union arm',
               "_row[3] = 'recovered as a run union arm'", 'RUN_UNIONS_ON = ']:
        _in = _m in open(GEN, encoding='utf-8').read()
        print('  marker in the station       : %-45s %s' % (_m[:45], 'yes' if _in else 'NO'))
        if not _in:
            ok = False
    _lin = json.loads(ON['layout_index.json'])
    _lof = json.loads(OFF['layout_index.json'])
    _added = [(c, o) for c in _lin for o in _lin[c] if o not in _lof.get(c, {})]
    print('  layout keys only ON           : %s' % (_added or 'NONE - nothing was typed'))
    if not _added:
        ok = False

    # ---- shape: sole holder + equal arms ---------------------------------------------
    print('\n=== shape (the union holds those bytes alone)')
    _hdr = ON['classes.h']
    for _r in _on_rows:
        _cls, _off = _r.split(',')[0], _r.split(',')[1]
        _o = int(_off, 16)
        _body = _chunks(_hdr).get(_cls)
        if _body is None:
            ok = False
            print('  ! %s: class chunk not found in classes.h' % _cls)
            continue
        _name = _lin.get(_cls, {}).get('0x%x' % _o, {}).get('name')
        # find THE union that names the candidate. Brace matching, not a marker: a run union that nests a
        # pass-139 host contains that host's own closing '    }' at the same indentation, so a marker search
        # stops in the middle of the text and reports a union that does not name the member (it did, once).
        def _union_at(_i):
            _d = 0
            for _k in range(_i, len(_body)):
                if _body[_k] == '{':
                    _d += 1
                elif _body[_k] == '}':
                    _d -= 1
                    if _d == 0:
                        return _body[_i:_k + 1]
            return None
        _u = -1
        for _c in [m for m in range(len(_body)) if _body.startswith('union {', m)]:
            _txt = _union_at(_c)
            if _txt and _name in _txt:
                _u = _c
                break
        if _u < 0 or _name is None:
            ok = False
            print('  ! %s: no union names the recovered member %s' % (_cls, _name))
            continue
        _armtxt = _union_at(_u)
        _nested = 'union {' in _armtxt[len('union {'):]      # a pass-139 host folded in as one arm element

        def _decls(_nm):
            """How many times this struct DECLARES that name: 'T name;' anywhere, including inside an arm.
            A standalone member and a union arm both match, so two matches is pass 177's redeclaration. This is
            nesting-agnostic, which the earlier line-based version was not."""
            return len(re.findall(r'\b%s\s*;' % re.escape(_nm), _body))
        _cnt = _decls(_name)
        # the sole-holder test, stated the way the layout actually claims it: EVERY offset the union now owns,
        # according to types/layout_index.json, must be declared exactly once in this struct - the chain members,
        # any arm pass 139 folded into them, and the candidate.
        _rep = []
        _m = re.search(r'the run 0x([0-9a-f]+)\.\.0x([0-9a-f]+)', _r)
        if not _m:
            ok = False
            print('  ! %s: the recovery row does not name its span' % _cls)
            continue
        _s0, _e0 = int(_m.group(1), 16), int(_m.group(2), 16)
        _owned = 0
        for _ohex, _info in _lin.get(_cls, {}).items():
            _o2 = int(_ohex, 16)
            if _s0 <= _o2 < _e0:
                _owned += 1
                if _decls(_info['name']) != 1:
                    _rep.append('%s x%d' % (_info['name'], _decls(_info['name'])))
        # the arms' byte totals are only summed for a flat run; when a host is nested inside, the byte claim is
        # carried by check32 instead, which asserts offsetof for every name above - that is the stronger
        # instrument, and the x86 gate is the arm that reads it.
        _span = []
        if not _nested:
            for _a in _armtxt.split('struct {')[1:]:
                _bytes = 0
                for _d in [x.strip() for x in _a.split(';') if x.strip()]:
                    if len(_d.split()) < 2:
                        continue           # a stray '}' left over from the split, not a declaration
                    _nm = _d.split()[-1]
                    if _nm.startswith(('pad_', 'tail_')):
                        _bytes += int(_nm.split('[')[1].rstrip(']'))
                    else:
                        _bytes += GC.c_size(' '.join(_d.split()[:-1]))
                _span.append(_bytes)
        print('  %-20s 0x%-4x name=%-14s declared %d; owned names=%d; span=0x%x..0x%x%s%s; re-declared=%s'
              % (_cls, _o, _name, _cnt, _owned, _s0, _e0,
                 ' spans=%s' % _span if _span else ' (nested arm: offsets asserted by check32)',
                 ' nested' if _nested else '', _rep or 'none'))
        if _cnt != 1 or _rep or (_span and len(set(_span)) != 1):
            ok = False
            print('     %s' % _armtxt.replace('\n', ' ')[:240])

    # ---- predicate: ask the shipping plan function on cases with known answers -------
    print('\n=== predicate (run_union_plan must be able to say NO)')
    importlib.reload(GC)                    # the shipping module, as the last ON run saw it

    def P(spec):
        """Build the plain map the emit loop would hand the rule: {offset: (ctype, width)}."""
        return {o: {'i': n, 'ctype': ct, 'name': 'field_0x%x' % o, 'w': w}
                for n, (o, (ct, w)) in enumerate(sorted(spec.items()))}

    CASES = [
        # (label, candidate off, ctype, width, plain spec, emitted offsets, owner map, expected plan or None)
        ('YmScheduler 0x42 straddles 0x40 and 0x44', 0x42, 'uint32_t', 4,
         {0x40: ('uint32_t', 4), 0x44: ('void *', 4)}, [0x40, 0x44], {}, (0x40, 0x48, [0x40, 0x44])),
        ('YmScheduler 0x4e reaches across padding to 0x54', 0x4e, 'uint32_t', 4,
         {0x4c: ('uint32_t', 4), 0x54: ('uint32_t', 4)}, [0x4c, 0x54], {}, (0x4c, 0x58, [0x4c, 0x54])),
        ('pointer candidate is not the same claim', 0x42, 'void *', 4,
         {0x40: ('uint32_t', 4), 0x44: ('void *', 4)}, None, {}, None),
        ('nothing holds the candidate, so pass 139 had this job', 0x50, 'uint32_t', 4,
         {0x4c: ('uint32_t', 4)}, None, {}, None),
        ('a hole between members is padding the union can name', 0x42, 'uint32_t', 4,
         {0x40: ('uint32_t', 4), 0x48: ('uint32_t', 4)}, None, {}, (0x40, 0x4c, [0x40, 0x48])),
        ('a WIDE hole is a different region, not padding', 0x42, 'uint32_t', 4,
         {0x40: ('uint32_t', 4), 0x60: ('uint32_t', 4)}, None, {}, None),
        ('a chain wider than 16 bytes is a layout bug, not a naming one', 0x1a, 'uint32_t', 8,
         {0x10: ('uint32_t', 12), 0x1c: ('uint32_t', 12)}, None, {}, None),
        ('width outside 1..8 is refused outright', 0x42, 'uint32_t', 12,
         {0x40: ('uint32_t', 4), 0x44: ('uint32_t', 4)}, None, {}, None),
        ('a member already in the window that is not in the chain is not ours to take', 0x42, 'uint32_t', 4,
         {0x40: ('uint32_t', 4), 0x44: ('uint32_t', 4)}, [0x40, 0x44, 0x46], {}, None),
        ('an arm pass 139 folded into a chain member comes along with it', 0x38, 'uint32_t', 4,
         {0x36: ('uint32_t', 4), 0x3c: ('uint32_t', 4)}, [0x36, 0x37, 0x3c], {0x37: 0x36},
         (0x36, 0x40, [0x36, 0x3c])),
        ('the same window, but that stranger has no owner - refused', 0x38, 'uint32_t', 4,
         {0x36: ('uint32_t', 4), 0x3c: ('uint32_t', 4)}, [0x36, 0x37, 0x3c], {}, None),
        ('a three member chain, the middle one starts after the candidate', 0x46, 'uint32_t', 4,
         {0x44: ('uint32_t', 4), 0x48: ('uint32_t', 4), 0x4c: ('uint32_t', 4)}, None, {},
         (0x44, 0x4c, [0x44, 0x48])),
    ]
    for _lbl, _off, _ct, _w, _pl, _em, _ow, _exp in CASES:
        _got = GC.run_union_plan(_off, _ct, _w, P(_pl),
                                 {o: 'x' for o in _em} if _em else None, _ow or None)
        _good = _got == _exp
        if not _good:
            ok = False
        print('  %-58s -> %-22s %s' % (_lbl, _got, 'ok' if _good else 'MISMATCH, expected %s' % (_exp,)))

    # ---- can-fail + no-drift: everything outside the recovered classes is untouched ---
    print('\n=== can-fail / no-drift (what else did this change?)')
    _c_on, _c_off = _chunks(ON['classes.h']), _chunks(OFF['classes.h'])
    _moved = sorted(c for c in set(_c_on) | set(_c_off) if _c_on.get(c) != _c_off.get(c))
    _recovered_classes = {r.split(',')[0] for r in _on_rows}
    print('  classes whose text moved  : %s' % _moved)
    print('  classes the rule recovered: %s' % sorted(_recovered_classes))
    if set(_moved) - _recovered_classes:
        ok = False
        print('  ! classes moved that the rule did not recover')
    if _recovered_classes - set(_moved):
        ok = False
        print('  ! a class claims recovery but its struct did not change')
    _a_on = set(ON['check32.c'].splitlines())
    _a_off = set(OFF['check32.c'].splitlines())
    _new_asserts = sorted(x for x in _a_on - _a_off)
    _gone_asserts = sorted(x for x in _a_off - _a_on)
    print('  check32 asserts added     : %d, removed: %d' % (len(_new_asserts), len(_gone_asserts)))
    for _l in _new_asserts[:6]:
        print('     + %s' % _l.strip()[:120])
    if _gone_asserts:
        ok = False
        print('  ! the rule removed asserts - a layout that was checked is no longer checked')
    _kc = 0
    for _c in _lof:
        for _o, _v in _lof[_c].items():
            if _lin.get(_c, {}).get(_o) != _v:
                _kc += 1
                if _kc < 6:
                    print('  ! CHANGED existing key %s %s: %s -> %s' % (_c, _o, _v, _lin[_c].get(_o)))
    print('  existing layout keys whose value moved: %d (must be 0 - the rule may only ADD)' % _kc)
    if _kc:
        ok = False
    if not _new_asserts:
        ok = False
        print('  ! check32 gained no offsetof assert for the recovered names')

    # ---- compile ----------------------------------------------------------------------
    print('\n=== compile')
    if 'nogate' in sys.argv:
        print('  skipped by request (run tools/build.py --gate separately)')
    else:
        r = subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'build.py'), '--gate'],
                           cwd=ROOT, capture_output=True, text=True)
        for _l in r.stdout.splitlines():
            if 'gate ' in _l:
                print('  %s' % _l.strip())
                if 'ok' not in _l:
                    ok = False
    print('\nRESULT: %s' % ('PASS' if ok else 'FAIL'))
    return 0 if ok else 1


if __name__ == '__main__':
    sys.exit(main())
