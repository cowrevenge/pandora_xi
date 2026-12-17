r"""Pass 231 control: the seven arms for the bridge register-slot rule, gated IN PROCESS.

OFF is `git show HEAD:tools/nativeize.py` imported as a second module FROM tools/ (the module derives ROOT from
__file__, so a copy under build/ loses src/native and refuses rows ON renders - which is how the first version of
this control reported 'the rule fires on nothing').

Four of these arms ask the same question, so they share ONE predicate: `qualifies(e)` reads the vendor text with the
shipping find_bridge_sites, resolves each target through the registry, reads the callee's declared parameters with
the shipping callee_params, and says whether ANY site in the unit hands a named register to a parameter the callee
declares as a register input. That is the only reason this rule is allowed to change a row. A row that moves without
qualifying is a bug in the rule or in the predicate, and arms 2/4/5 each catch a different one of those.
"""
import collections
import difflib
import importlib.util
import json
import os
import re
import shutil
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))

HEAD = subprocess.run(['git', 'show', 'HEAD:tools/nativeize.py'], cwd=ROOT,
                      capture_output=True, text=True, encoding='utf-8').stdout
assert HEAD and 'regvals=(_rv231 or None)' not in HEAD, 'HEAD already has the rule - is the commit in place?'
off_path = os.path.join(ROOT, 'tools', '_nz231_off.py')
open(off_path, 'w', encoding='utf-8', newline='').write(HEAD)
import py_compile                                                  # noqa: E402
py_compile.compile(off_path, doraise=True)


def load(path, name):
    spec = importlib.util.spec_from_file_location(name, path)
    m = importlib.util.module_from_spec(spec)
    sys.modules[name] = m
    spec.loader.exec_module(m)
    return m


OFF = load(off_path, 'nz_off_231')
import nativeize as ON                                             # noqa: E402
assert 'regvals=(_rv231 or None)' in open(os.path.join(ROOT, 'tools', 'nativeize.py'),
                                          encoding='utf-8').read(), 'the station on disk lacks the rule'
import price_callees_52 as P52                                     # noqa: E402
import build as BD                                                 # noqa: E402

LAYOUT, NAMES, ORACLE = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
st32 = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
VENDOR = os.path.join(os.environ.get('COW_VENDOR_WORKING',
                                     r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'),
                      'src', 'lifted')
cand = json.load(open(os.path.join(HERE, 'regzero231.json'), encoding='utf-8'))['rows']
NAMES_SET = set((REG.get(e) or {}).get('name') for e in REG if (REG.get(e) or {}).get('name'))
CALLS = re.compile(r'\b([A-Za-z_]\w*)\s*\(')


NAME_TO_ENTRY = {}
for _e, _rec in REG.items():
    _n = (_rec or {}).get('name')
    if _n and _n not in NAME_TO_ENTRY:
        NAME_TO_ENTRY[_n] = _e


def callee_of(token):
    """An emitted call token -> the installed unit it names, resolving the seam spellings.

    One dict lookup per CANDIDATE, never a scan: this is called for every call token in every rendered line of
    every row an arm inspects, and a 21,280-entry scan per token made the control crawl. The seam spellings are
    `pnx_tail_<calleeName>_<callerEntry>` and `pnx_call_<calleeName>_<callerEntry>`, and a callee name may itself
    END in a hex8 run (`fn_10010350`), so the candidates are tried most-specific first rather than stripped once.
    """
    cands = [token]
    if '_' in token:
        cands.append(token.rsplit('_', 1)[0])
    for pre in ('pnx_tail_', 'pnx_call_'):
        if token.startswith(pre):
            rest = token[len(pre):]
            cands.append(rest)
            if '_' in rest:
                cands.append(rest.rsplit('_', 1)[0])
            break
    for c in cands:
        if c in NAME_TO_ENTRY:
            return NAME_TO_ENTRY[c]
        # the seam can also spell the callee by ENTRY (`pnx_tail_10010350_10010330`), and then the head is an
        # address, not a name - ask the registry, not the name index
        if re.fullmatch(r'[0-9a-f]{8}', c) and c in REG:
            return c
    return None


def qualifies(e):
    """(bool, reason). Does any bridge site in this unit hand a named register to a declared in_<reg> parameter?"""
    vp = os.path.join(VENDOR, 'cow_%s.c' % e)
    if not os.path.isfile(vp):
        return False, 'no lift'
    vtxt = open(vp, encoding='utf-8', errors='replace').read()
    if 'cow_bridge_' not in vtxt:
        return False, 'no bridge site'
    try:
        sites = list(ON.find_bridge_sites(vtxt))
    except Exception as ex:                                          # noqa: BLE001
        return False, 'find_bridge_sites raised %r' % ex
    for (tgt, values, regs, is_tail, s, ee) in sites:
        if not isinstance(tgt, int):
            continue
        ce = '%08x' % tgt
        rec = REG.get(ce) or {}
        if not rec.get('name'):
            continue
        params = ON.callee_params(rec.get('header'), rec.get('name'))
        if not params:
            continue
        slots = [r.strip() for r in (regs or [])]
        for k, reg in enumerate(('ecx', 'edx', 'eax')):
            if k >= len(slots):
                break
            v = slots[k]
            if not v or v in ('0u', '0'):
                continue                                  # the site itself says zero: nothing gained
            if reg == 'ecx' and rec.get('self'):
                continue                                  # that slot IS the object, already handed
            if 'in_' + reg in params:
                return True, 'site 0x%x hands %s=%s to a declared in_%s' % (tgt, reg, v[:24], reg)
    return False, 'no site names a register into a declared in_<reg>'


def render(mod, e, on):
    vp = os.path.join(VENDOR, 'cow_%s.c' % e)
    if not os.path.isfile(vp):
        return None, 'no lift', ''
    txt = open(vp, encoding='utf-8', errors='replace').read()
    mod.BRIDGEREGS231 = on
    del mod.UNIT_HAZARDS[:]
    try:
        r = mod.transpile(e, txt, LAYOUT, NAMES, ORACLE.get(e, ''), REG)
    except Exception as ex:                                          # noqa: BLE001
        return None, 'raised %r' % ex, ''
    body = (r or [None])[0] or ''
    return (body or None), ('' if body else ((r or ['', '', '', ''])[3] or '?')), ((r or ['', ''])[1] or '')


def both(e):
    a, wa, ha = render(OFF, e, False)
    b, wb, hb = render(ON, e, True)
    return a, b, wa, wb, hb


def call_signature(body):
    """Multiset of (callee, top-level argument count) over every call to an installed unit.

    The rule may only change argument EXPRESSIONS, so this must be identical between the two renders.
    """
    out = collections.Counter()
    for l in body.splitlines():
        for m in CALLS.finditer(l):
            ce = callee_of(m.group(1))
            if not ce:
                continue
            i = l.index('(', m.start())
            d = 0
            for j in range(i, len(l)):
                if l[j] == '(':
                    d += 1
                elif l[j] == ')':
                    d -= 1
                    if d == 0:
                        out[(ce, len(ON.split_args(l[i + 1:j])))] += 1
                        break
            else:
                out[(ce, 'unbalanced')] += 1
    return out


def is_call_line(l):
    return any(callee_of(n) for n in (m.group(1) for m in CALLS.finditer(l)))


fails = []
cand_set = set(cand)
random_rows = [e for e in sorted(REG) if e not in cand_set]

# 1 POPULATION --------------------------------------------------------------------------------------------
sample = cand[:int(os.environ.get('POPS', '200'))]
pairs = {e: both(e) for e in sample}
gained = [e for e in sample if pairs[e][0] is not None and pairs[e][1] is not None and pairs[e][0] != pairs[e][1]]
lost = [e for e in sample if pairs[e][0] is not None and pairs[e][1] is None]
print('POPULATION %d candidate rows sampled; %d gained, %d REFUSED by the rule'
      % (len(sample), len(gained), len(lost)), flush=True)
if not gained:
    fails.append('population: the rule fires on none of the rows it was written for')
if lost:
    fails.append('population: the rule refuses %d rows that ship today (%s)' % (len(lost), lost[:5]))

# 2 ATTRIBUTABLE ------------------------------------------------------------------------------------------
unexplained = []
for e in gained:
    ok, why = qualifies(e)
    if not ok:
        unexplained.append((e, why))
print('ATTRIBUTABLE %d moved rows; %d not explained by a bridge site naming a register into a declared input'
      % (len(gained), len(unexplained)), flush=True)
for u in unexplained[:6]:
    print('      ', u)
if unexplained:
    fails.append('attributable: %d unexplained rows' % len(unexplained))

# 3 SHAPE -------------------------------------------------------------------------------------------------
shape = []
for e in gained:
    a, b = pairs[e][0], pairs[e][1]
    sa, sb = call_signature(a), call_signature(b)
    if sa != sb:
        shape.append((e, 'call multiset moved: %s' % list((sa - sb) | (sb - sa))[:3]))
        continue
    ops = [o for o in difflib.SequenceMatcher(None, a.splitlines(), b.splitlines()).get_opcodes()
           if o[0] != 'equal']
    for (_t, i1, i2, j1, j2) in ops:
        for l in a.splitlines()[i1:i2] + b.splitlines()[j1:j2]:
            s = l.strip()
            if s and not is_call_line(s):
                shape.append((e, 'line outside a call changed: %s' % s[:80]))
print('SHAPE %d rows inspected; %d problems' % (len(gained), len(shape)), flush=True)
for s in shape[:6]:
    print('      ', s)
if shape:
    fails.append('shape: %d problems' % len(shape))

# 4 PREDICATE (the rule must be able to say NO) -------------------------------------------------------------
no_rows = []
for e in sample + random_rows[:200]:
    ok, why = qualifies(e)
    if not ok and why not in ('no lift',):
        no_rows.append((e, why))
pred_bad = []
for (e, why) in no_rows[:120]:
    a, b, wa, wb, hb = both(e)
    if a is not None and b is not None and a != b:
        pred_bad.append((e, why))
print('PREDICATE %d rows the predicate says the rule cannot touch (sampled 120); %d moved anyway'
      % (len(no_rows), len(pred_bad)), flush=True)
for p in pred_bad[:6]:
    print('      moved:', p)
if pred_bad:
    fails.append('predicate: %d rows moved that the predicate says must not' % len(pred_bad))
if len(no_rows) < 20:
    fails.append('predicate: only %d NO cases found - the arm did not really run' % len(no_rows))

# 5 CAN-FAIL (outside rows identical, or explained) -----------------------------------------------------------
out = random_rows[:int(os.environ.get('OUTS', '150'))]
moved_out = []
for e in out:
    a, b, wa, wb, hb = both(e)
    if a is not None and b is not None and a != b:
        ok, why = qualifies(e)
        moved_out.append((e, ok, why))
unex_out = [m for m in moved_out if not m[1]]
print('CAN-FAIL %d rows outside the census; %d moved, %d of them unexplained'
      % (len(out), len(moved_out), len(unex_out)), flush=True)
for m in moved_out[:6]:
    print('      ', m)
if unex_out:
    fails.append('can-fail: %d outside rows moved without a qualifying site' % len(unex_out))

# 6 NO-DRIFT (gold identical) --------------------------------------------------------------------------------
gold = [e for e in sorted(REG) if (st32.get(e) or {}).get('tier') == 'gold']
gs = gold[:int(os.environ.get('GOLDS', '80'))]
moved_gold = []
for e in gs:
    a, b, wa, wb, hb = both(e)
    if a is not None and b is not None and a != b:
        moved_gold.append((e, qualifies(e)[1]))
print('NO-DRIFT %d gold rows both ways; %d moved' % (len(gs), len(moved_gold)), flush=True)
for m in moved_gold[:6]:
    print('      ', m)
if moved_gold:
    fails.append('no-drift: %d gold rows would be re-rendered: %s' % (len(moved_gold), [m[0] for m in moved_gold[:5]]))
ingold = [e for e in cand if (st32.get(e) or {}).get('tier') == 'gold']
print('     (census rows that are gold on the counted judge: %d %s)' % (len(ingold), ingold[:5]), flush=True)
if ingold:
    fails.append('no-drift: %d census rows are gold today' % len(ingold))

# 7 COMPILE (both widths) -------------------------------------------------------------------------------------
cdir = os.path.join(ROOT, 'build', '_c231')
shutil.rmtree(cdir, ignore_errors=True)
os.makedirs(cdir, exist_ok=True)
res = []
for e in (gained or cand)[:int(os.environ.get('CMPS', '25'))]:
    a, b, wa, wb, hb = both(e)
    if b is None:
        res.append((e, 'not rendered', wb[:60]))
        continue
    rec = REG.get(e) or {}
    stem = rec.get('name') or ('fn_%s' % e)
    open(os.path.join(cdir, '%s_%s.h' % (stem, e)), 'w', encoding='utf-8').write(hb)
    up = os.path.join(cdir, 'cow_%s.c' % e)
    open(up, 'w', encoding='utf-8').write(b)
    try:
        s64 = BD.compile_unit(up, 'x64')[0]
        s32 = BD.compile_unit(up, 'x86')[0]
    except Exception as ex:                                      # noqa: BLE001
        s64 = s32 = 'raised %r' % ex
    res.append((e, str(s64), str(s32)))
ok = [r for r in res if r[1] == 'ok' and r[2] == 'ok']
print('COMPILE %d rows; ok both widths %d' % (len(res), len(ok)), flush=True)
for r in res:
    if r not in ok:
        print('      ', r)
if len(ok) < max(1, int(len(res) * 0.9)):
    fails.append('compile: only %d of %d ok at both widths' % (len(ok), len(res)))

print()
for _junk in (off_path,):
    if os.path.isfile(_junk):
        os.remove(_junk)
_d = os.path.join(ROOT, 'tools', '__pycache__')
if os.path.isdir(_d):
    for _f in os.listdir(_d):
        if _f.startswith('_nz231_off'):
            os.remove(os.path.join(_d, _f))
if fails:
    print('CONTROL FAILED:')
    for f in fails:
        print('   -', f)
    raise SystemExit(1)
print('CONTROL PASS: 7 arms green')
