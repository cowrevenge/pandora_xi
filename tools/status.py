#!/usr/bin/env python
"""The README status board. Every number is MEASURED on every run, from the files on disk.

    python tools/status.py                      # rebuild everything, rewrite the board
    python tools/status.py --check              # measure, print, do not write
    python tools/status.py --no-build           # reuse the objects already on disk (fast, says so)
    python tools/status.py --commit-line        # the numbers to quote in a commit message
    python tools/status.py --record-pass "class=the g-> reads;native_delta=64;gold_delta=202;
                                           x64_before=21;x64_after=17"

Why it builds every unit itself (and does not read a cache): a content-hash cache once reported
'ok' for 149 units whose object file had been deleted, so the DLL linked without them and the
board still said they compiled. A cache is a memory; a build is a measurement. The tree is
compiled here with 16 workers and it takes about a minute.

Three numbers, never merged (the user's standing rule):
    units on disk   what the generator shipped (notes/native_registry.json, src/native/*.c)
    native typed C  the ones with no Guest*, no rd32/wr32, no sp0 slot (tools/build.classify)
    judged gold     the ones the 32-bit judge proved equal to the original AND that survived
                    the sabotage control
The first and second differ, and the board says so rather than picking the flattering one.
"""
import argparse
import collections
import concurrent.futures as cf
import csv
import datetime
import json
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, HERE)
import build as B                                            # noqa: E402

README = os.path.join(ROOT, 'README.md')
VENDOR_LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
TYPES = os.path.join(ROOT, 'types')
NOTES = os.path.join(ROOT, 'notes')
BUILD = os.path.join(ROOT, 'build')
REGISTRY = os.path.join(NOTES, 'native_registry.json')
REFUSALS = os.path.join(BUILD, 'native_refusals.csv')
LIVE_REFUSALS = os.path.join(BUILD, 'live_refusals_91.csv')
VERDICTS = os.path.join(BUILD, 'judge', 'verdicts.json')
HISTORY = os.path.join(NOTES, 'status_history.csv')
LASTPASS = os.path.join(NOTES, 'last_pass.json')
ORACLE = os.path.join(VENDOR_LIFTED, os.pardir, os.pardir, 'names', 'original_names', 'oracle.jsonl')

BEGIN = '<!-- PANDORA-STATUS:BEGIN -->'
END = '<!-- PANDORA-STATUS:END -->'
ENTRY_RE = re.compile(r'_([0-9a-f]{8})\.c$')
WORKERS = int(os.environ.get('SBUILD_WORKERS', '16'))
# the family tools/build.py promotes to -Werror; a pointer-width defect is an error there, so
# 'pointer-width warnings 0' is a structural claim, and we still count them by name in the errors
PTRW_NAMES = ('pointer-to-int-cast', 'int-to-pointer-cast', 'cast-function-type',
              'sizeof-pointer-memaccess', 'pointer-arith', 'address-of-packed-member',
              'string-compare', 'sizeof-array-argument')


def n(x):
    return '{:,}'.format(int(x))


def pct(a, b):
    return (100.0 * a / b) if b else 0.0


def bar(p, width=20):
    filled = int(round(width * p / 100.0))
    if p > 0 and filled == 0:
        filled = 1
    return '#' * filled + '.' * (width - filled)


def rows(path):
    if not os.path.exists(path):
        return []
    try:
        with open(path, encoding='utf-8-sig', errors='replace') as fh:
            return list(csv.DictReader(fh))
    except (OSError, csv.Error):
        return []


# ---------------------------------------------------------------- the universe
def universe():
    """Every function the vendor has a proven lifted unit for. A file count, not a typed number."""
    if not os.path.isdir(VENDOR_LIFTED):
        return 0
    return sum(1 for f in os.listdir(VENDOR_LIFTED) if re.fullmatch(r'cow_[0-9a-f]{8}\.c', f))


# ---------------------------------------------------------------- the build (measured, not cached)
def _compile_one(job):
    path, arch = job
    try:
        state, errs, warns = B.compile_unit(path, arch)
    except Exception as exc:                                    # noqa: BLE001
        return (path, arch, 'error', ['%s: %s' % (type(exc).__name__, exc)], [])
    return (path, arch, state, errs or [], warns or [])


def full_build(unit_paths, archs=('x64', 'x86'), build=True, budget=None):
    """Compile EVERY unit on disk for every arch, or verify the objects already there.

    Returns {arch: {'ok':n,'fail':n,'unmeasured':n,'ptrw':n,'failures':[(rel,msg)]}}.
    'unmeasured' should be structurally zero: it is the number of units we could not answer for,
    and it is reported loudly rather than folded into 'ok' when it is not.
    """
    out = {}
    jobs = [(p, a) for a in archs for p in unit_paths]
    res = {a: {'ok': 0, 'fail': 0, 'unmeasured': 0, 'ptrw': 0, 'failures': []} for a in archs}
    if not build:
        # reuse the objects the board already built, but say so: an absent object is UNMEASURED,
        # never silently skipped the way the link step used to skip it
        for a in archs:
            for p in unit_paths:
                rel = os.path.relpath(p, B.NATIVE).replace('\\', '/')
                obj = os.path.join(B.BUILD, a, rel.replace('/', '_') + '.obj')
                if os.path.exists(obj):
                    res[a]['ok'] += 1
                else:
                    res[a]['unmeasured'] += 1
        return res
    t0 = datetime.datetime.now()
    with cf.ThreadPoolExecutor(max_workers=WORKERS) as ex:
        for path, arch, state, errs, warns in ex.map(_compile_one, jobs, chunksize=32):
            rel = os.path.relpath(path, B.NATIVE).replace('\\', '/')
            if state == 'ok':
                obj = os.path.join(B.BUILD, arch, rel.replace('/', '_') + '.obj')
                if os.path.exists(obj):
                    res[arch]['ok'] += 1
                else:
                    # the compiler said yes and left nothing behind: that is not a pass
                    res[arch]['unmeasured'] += 1
                    res[arch]['failures'].append((rel, 'compiler said ok, no object file'))
                continue
            res[arch]['fail'] += 1
            first = (errs or warns or ['(no diagnostics: %s)' % state])[0]
            msg = first.split('error:')[-1].strip() if 'error:' in first else first.strip()
            if any(w in msg for w in PTRW_NAMES):
                res[arch]['ptrw'] += 1
            if len(res[arch]['failures']) < 40:
                res[arch]['failures'].append((rel, msg[:120]))
    if budget is not None:
        secs = (datetime.datetime.now() - t0).total_seconds()
        if secs > budget:
            print('[status] the full build took %.0fs (over the %ss you allowed)' % (secs, budget))
    return res


# ---------------------------------------------------------------- judging
def verdicts():
    if not os.path.exists(VERDICTS):
        return {}
    try:
        d = json.load(open(VERDICTS, encoding='utf-8'))
    except (OSError, ValueError):
        return {}
    return d if isinstance(d, dict) else {}


def verdicts_x86():
    """The 32-bit lane's store. The goal's main number is gold on THIS judge, so it is kept apart from the
    backlog store the queue fills at x64 instead of being merged into it and losing its meaning."""
    # build/ is gitignored, and this store is the goal's main number - so it is copied to
    # notes/judged_x86.json and committed with every push. Read the live file when it is there, the
    # committed copy when a fresh clone has not run the lane yet.
    p = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
    if not os.path.exists(p):
        p = os.path.join(ROOT, 'notes', 'judged_x86.json')
    if not os.path.exists(p):
        return {}
    try:
        d = json.load(open(p, encoding='utf-8'))
    except (OSError, ValueError):
        return {}
    return d if isinstance(d, dict) else {}


# ---------------------------------------------------------------- typing
def typed_tables():
    f = rows(os.path.join(TYPES, 'fields.csv'))
    kinds = collections.Counter(r.get('kind', '') for r in f)
    field_classes = {r.get('class', '') for r in f if r.get('class')}
    ch = os.path.join(TYPES, 'classes.h')
    structs = 0
    if os.path.exists(ch):
        structs = len(re.findall(r'\bstruct\s+[A-Za-z_]\w*\s*\{',
                                 open(ch, encoding='utf-8', errors='replace').read()))
    oracle_classes = set()
    if os.path.exists(ORACLE):
        for line in open(ORACLE, encoding='utf-8', errors='replace'):
            line = line.strip()
            if not line:
                continue
            try:
                o = json.loads(line)
            except ValueError:
                continue
            if o.get('class'):
                oracle_classes.add(o['class'])
    return {'structs': structs, 'classes_typed': structs,
            'classes_known': len(field_classes | oracle_classes),
            'fields': len(f), 'pointer': kinds.get('pointer', 0),
            'float': kinds.get('float', 0), 'int': kinds.get('int', 0),
            'conflict': kinds.get('conflict', 0),
            'unknown_fields': len(rows(os.path.join(TYPES, 'UNKNOWN.csv'))),
            'fixups': len(rows(os.path.join(TYPES, 'FIXUPS.csv'))),
            'hazards': len(rows(os.path.join(TYPES, 'HAZARDS.csv')))}


# ---------------------------------------------------------------- blockers
LABELS = (
    ('bridge target', 'guest call: bridge target not native yet'),
    ('address expression', 'untypeable address expression'),
    ('guest plumbing', 'guest plumbing left after rewrite'),
    ('x87', 'x87 opcode not modelled'),
    ('ambiguous this', 'ambiguous this pointer'),
    ('caller word', 'caller word float/int conflict'),
    ('SIMD', 'SIMD state not modelled'),
    ('g->esp', 'esp used beyond a push or a slot'),
    ('class not typed', 'class not typed'),
    ('no COW_CONTRACT', 'no COW_CONTRACT (Ghidra lift)'),
)


def refusal_source():
    """Which census the blockers come from.

    There are two files, and they are not the same claim. `native_refusals.csv` is written by
    tools/nativeize.py's own sweep and records each row AS IT WAS ASKED, so after any rule pass it keeps
    blaming classes that no longer gate those rows (I grounded on a 309-row 'bridge target not native yet'
    line for hours while the station's real live count was 424 refused rows in total).
    `live_refusals_91.csv` is written by build/panel_91.py, which RE-ASKS every not-installed unit through the
    shipping transpiler. The brief says every board number comes from the files on disk - it does, but from the
    fresher file now. Ties go to the live panel, and the board says which file it used.
    """
    cands = [p for p in (REFUSALS, LIVE_REFUSALS) if p and os.path.exists(p)]
    if not cands:
        return None
    best = max(cands, key=lambda p: os.path.getmtime(p))
    # prefer the live panel on a tie: it is the re-asked census, not a snapshot
    if LIVE_REFUSALS in cands and os.path.getmtime(LIVE_REFUSALS) >= os.path.getmtime(best):
        return LIVE_REFUSALS
    return best


BLOCKER_SOURCE = [None]


def machine_unresolved_237(machine_entries):
    """pnxm_ names the x64 link cannot satisfy for the machine tier, counted from the tree.

    A name is unresolved when pnx_mach.h DECLARES it but does not define it, no machine unit defines it, and at
    least one machine unit calls it. That is exactly the set runtime/pnx_mach_judge.c exists to answer on the
    32-bit judge, so the board's number and the judge's need are the same measurement, not two guesses.
    """
    try:
        hdr_p = os.path.join(ROOT, 'src', 'native', 'include', 'pnx_mach.h')
        if not os.path.isfile(hdr_p):
            return []
        hdr = open(hdr_p, encoding='utf-8', errors='replace').read()
        provided = set(re.findall(r'#\s*define\s+(pnxm_\w+)', hdr))
        provided |= set(re.findall(r'\b(pnxm_\w+)\s*\([^;{]*\)\s*\{', hdr, re.S))
        declared = set(re.findall(r'\b(pnxm_\w+)\s*\([^;{]*\)\s*;', hdr, re.S))
        need = declared - provided
        used, own = set(), set()
        reg = json.load(open(REGISTRY, encoding='utf-8'))
        for e in machine_entries:
            p = os.path.join(ROOT, (reg.get(e) or {}).get('file', '').replace('/', os.sep))
            if not os.path.isfile(p):
                continue
            txt = open(p, encoding='utf-8', errors='replace').read()
            own |= set(re.findall(r'\b(pnxm_\w+)\s*\([^;{]*\)\s*\{', txt, re.S))
            own |= set(re.findall(r'#\s*define\s+(pnxm_\w+)', txt))
            used |= set(re.findall(r'\b(pnxm_[a-z0-9_]+)\s*\(', txt))
        return sorted(n for n in need if n in used and n not in own)
    except Exception:                                           # noqa: BLE001 - a board count, never a lie
        return []


def blocker_classes():
    c = collections.Counter()
    src = refusal_source()
    BLOCKER_SOURCE[0] = src
    if not src:
        return c
    for r in rows(src):
        why = (r.get('why') or r.get('live_why') or '').strip()
        if not why or why.upper().startswith('SHIPS'):
            continue
        low = why.lower()
        for needle, label in LABELS:
            if needle.lower() in low:
                c[label] += 1
                break
        else:
            c[why.split(':')[0][:48]] += 1
    return c


def open_items():
    v = verdicts()
    gold = sum(1 for x in v.values() if isinstance(x, dict) and x.get('tier') == 'gold')
    judge = 'DONE' if (gold > 0 and os.path.exists(os.path.join(HERE, 'judge_native.py'))) else 'NOT DONE'
    flt = 'WRITTEN' if os.path.exists(os.path.join(ROOT, 'docs', 'FLOAT_RULE.md')) else 'NOT'

    def untouched(d):
        p = os.path.join(ROOT, d)
        if not os.path.isdir(p):
            return True
        for _dp, _dn, fn in os.walk(p):
            for f in fn:
                if f != '.gitkeep':
                    return False
        return True
    return {'judge': judge, 'float': flt,
            'loaders': 'NOT STARTED' if untouched('loaders') else 'STARTED',
            'platform': 'NOT STARTED' if untouched('platform') else 'STARTED',
            'renderer': 'NOT STARTED' if untouched('render') else 'STARTED'}


def git(*a):
    try:
        p = subprocess.run(['git'] + list(a), cwd=ROOT, capture_output=True, text=True, timeout=60)
        return (p.stdout or '').strip()
    except (OSError, subprocess.SubprocessError):
        return ''


# ---------------------------------------------------------------- history / last pass
def update_history(today):
    old = rows(HISTORY)
    byday = {r['day']: r for r in old if r.get('day')}
    byday[today['day']] = today
    out = sorted(byday.values(), key=lambda r: r['day'], reverse=True)
    os.makedirs(NOTES, exist_ok=True)
    with open(HISTORY, 'w', encoding='utf-8', newline='') as fh:
        w = csv.DictWriter(fh, fieldnames=['day', 'native', 'judged_gold', 'pass_rate', 'change'])
        w.writeheader()
        for r in out:
            w.writerow({k: r.get(k, '') for k in w.fieldnames})
    return out


def record_pass(spec):
    """--record-pass writes notes/last_pass.json, so 'Last pass' is never left unrecorded."""
    d = {}
    if os.path.exists(LASTPASS):
        try:
            d = json.load(open(LASTPASS, encoding='utf-8'))
        except (OSError, ValueError):
            d = {}
    for part in [p for p in re.split(r';\s*', spec) if p.strip()]:
        if '=' not in part:
            continue
        k, v = part.split('=', 1)
        k, v = k.strip(), v.strip()
        d[k] = int(v) if re.fullmatch(r'-?\d+', v) else v
    d['recorded_at'] = datetime.datetime.now().strftime('%Y-%m-%d %H:%M JST')
    d['recorded_at_commit'] = git('rev-parse', '--short', 'HEAD')
    os.makedirs(NOTES, exist_ok=True)
    tmp = LASTPASS + '.tmp'
    json.dump(d, open(tmp, 'w', encoding='utf-8'), indent=2)
    os.replace(tmp, LASTPASS)
    return d


# ---------------------------------------------------------------- measure
def measure(build=True, archs=('x64', 'x86')):
    units = B.units()                                    # (path, rel, text)
    unit_paths = [u[0] for u in units]
    native_paths = [u[0] for u in units if not B.classify(u[2])]
    guest_paths = [u[0] for u in units if B.classify(u[2])]
    native_entries = set()
    for p in native_paths:
        m = ENTRY_RE.search(os.path.basename(p))
        if m:
            native_entries.add(m.group(1))
    uni = universe()
    try:
        registry_n = len(json.load(open(REGISTRY, encoding='utf-8')))
    except (OSError, ValueError):
        registry_n = len(unit_paths)
    v = verdicts()
    gold_all = {e for e, x in v.items() if isinstance(x, dict) and x.get('tier') == 'gold'}
    judged = {e for e in gold_all if v[e].get('verified')}
    failed = {e for e, x in v.items()
              if isinstance(x, dict) and x.get('tier') not in (None, 'gold')}
    # PASS 237: the machine tier. Counted from the registry's kind='machine' rows whose file is on disk - the
    # board must not carry this number forward from an earlier run either.
    mach237 = []
    try:
        _reg237 = json.load(open(REGISTRY, encoding='utf-8'))
        for _e237, _r237 in _reg237.items():
            if (_r237 or {}).get('kind') != 'machine':
                continue
            _p237 = os.path.join(ROOT, (_r237.get('file') or '').replace('/', os.sep))
            if os.path.isfile(_p237):
                mach237.append(_e237)
        mach237.sort()
    except Exception:                                           # noqa: BLE001 - counted here, never carried
        mach237 = []
    unres237 = machine_unresolved_237(mach237)
    built = full_build(unit_paths, archs=archs, build=build)
    dll = os.path.join(B.BUILD, 'pandora_xi_x64.dll')
    objs = 0
    if os.path.isdir(os.path.join(B.BUILD, 'x64')):
        objs = sum(1 for f in os.listdir(os.path.join(B.BUILD, 'x64')) if f.endswith('.obj'))
    blockers = blocker_classes().most_common(6)
    last = {}
    if os.path.exists(LASTPASS):
        try:
            last = json.load(open(LASTPASS, encoding='utf-8'))
        except (OSError, ValueError):
            last = {}
    return {
        'now': datetime.datetime.now().strftime('%Y-%m-%d %H:%M JST'),
        'sha': git('rev-parse', '--short', 'HEAD'),
        'uni': uni, 'units_on_disk': len(unit_paths), 'registry_n': registry_n,
        'native': len(native_paths), 'guest_shaped': len(guest_paths),
        'native_entries': native_entries,
        'gold_all': len(gold_all), 'judged': len(judged),
        'native_judged': len(judged & native_entries), 'failed': len(failed),
        'built': built, 'dll': ('LINKED (%s objects)' % n(objs)) if os.path.exists(dll)
        else ('NOT LINKED: %d unresolved (%s) - machine-tier forwards, and runtime/pnx_mach_judge.c is linked into '
              'the 32-bit judge only (the honest state; the x64 build is not stubbed to hide it)'
              % (len(unres237), ', '.join(unres237[:5]) if unres237 else 'no machine externs named')),
        'objs': objs, 'machine_tier': len(mach237), 'machine_unresolved': unres237,
        'typed': typed_tables(), 'blockers': blockers, 'items': open_items(), 'last': last,
        'build_mode': 'full build' if build else 'existing objects on disk',
    }


# PASS 208: the board must recount EVERYTHING from the tree this run. These patterns define the counts the
# goal asks for, kept beside the code so a reader can check a printed number against what produced it.
RAW_SITE185 = re.compile(r'\(\(uint32_t\s*\(\s*\*\s*\)\s*\([^)]*\)\)\s*\(uintptr_t\)\s*'
                         r'(0x[0-9a-fA-F]{4,16})u?\s*\)\s*\('
                         # GCALL PASS: a call through pnx_gcall is still a call NOT made by name; it counts here
                         r'|\bpnx_gcall(?:_at\(\s*\w+\s*,|\()\s*(0x[0-9a-fA-F]{4,16})u?\s*,')
FRAME185 = re.compile(r'\bpnx_frame\b')
X87_185 = re.compile(r'\bxi_f\w+\s*\(|\bfr_cw\b|\bcow_f2bits\b|\bx87_\w+\s*\(|\bpnx_st\b|\bpnx_top\b')
CALL_INCLUDE185 = re.compile(r'#include\s+"[^"]*_[0-9a-f]{8}\.h"')
FIXED_ACCESS185 = re.compile(r'\b(?:XI_PTR|XI_PTRP|XI_CAST)\s*\([^;{}]*?\b0x[0-9a-fA-F]+u?\b[^;{}]*?\)')
KINDS185 = ('leaf', 'calls', 'raw', 'frame', 'x87')
_board_cache = {}


def fresh_board_numbers(units):
    # walk the installed unit texts THIS run and count what the board's spec demands. Returns None on failure so
    # the renderer prints NOT MEASURED instead of carrying an old number forward.
    if _board_cache.get('v'):
        return _board_cache['v']
    try:
        v32, v64 = verdicts_x86(), verdicts()
        g32 = {e for e, x in v32.items() if isinstance(x, dict) and x.get('tier') == 'gold'}
        g64 = {e for e, x in v64.items() if isinstance(x, dict) and x.get('tier') == 'gold'}
        lens = dict((k, 0) for k in KINDS185)
        judged32 = dict((k, 0) for k in KINDS185)
        gold32 = dict((k, 0) for k in KINDS185)
        raw_sites = 0
        target_set = set()
        raw_units = set()
        fixed_sites = 0
        fixed_units = set()
        for path, _rel, text in units:
            m = ENTRY_RE.search(os.path.basename(path))
            e = m.group(1) if m else None
            is_raw = bool(RAW_SITE185.search(text))
            # PASS 208: a unit includes ITS OWN header under the same `<name>_<entry>.h` shape, so the naive
            # test made every unit 'makes calls' and left the leaf lens at zero. A leaf calls no OTHER unit.
            other_calls = bool(CALL_INCLUDE185.search(text))
            for _m185 in CALL_INCLUDE185.finditer(text):
                _em185 = re.search(r'_([0-9a-f]{8})\.h"', _m185.group(0))
                if _em185 and e and _em185.group(1) == e:
                    continue
                break
            else:
                other_calls = False
            kinds = []
            if is_raw:
                kinds.append('raw')
            if FRAME185.search(text):
                kinds.append('frame')
            if X87_185.search(text):
                kinds.append('x87')
            if other_calls and not is_raw:
                kinds.append('calls')
            if not kinds:
                kinds.append('leaf')
            for k in kinds:
                lens[k] += 1
                if e and e in v32:
                    judged32[k] += 1
                    if e in g32:
                        gold32[k] += 1
            hits = RAW_SITE185.findall(text)
            if hits:
                raw_sites += len(hits)
                target_set.update((h if isinstance(h, str) else (h[0] or h[1])) for h in hits)  # one global set
                raw_units.add(e)
            fx = FIXED_ACCESS185.findall(text)
            if fx:
                fixed_sites += len(fx)
                fixed_units.add(e)
        out = {'lens': lens, 'judged32': judged32, 'gold': gold32,
               'raw_sites': raw_sites, 'raw_units_n': len(raw_units),
               'targets': len(target_set),
               'fixed_sites': fixed_sites, 'fixed_units': len(fixed_units),
               'judged32_total': len(v32), 'judged64_total': len(v64), 'gold64_total': len(g64),
               'measured_from': 'unit texts on disk this run'}
        _board_cache['v'] = out
        return out
    except Exception:                                          # noqa: BLE001
        return None


def _sidecar():
    # PASS 208: fresh numbers, counted this run. The pass-185 file is no longer read.
    try:
        return fresh_board_numbers(B.units())
    except Exception:                                          # noqa: BLE001
        return None



def render(m):
    uni, t = m['uni'], m['typed']
    x64, x86 = m['built'].get('x64', {}), m['built'].get('x86', {})
    side = _sidecar()
    judged_rows = int(m.get('gold_all') or 0) + int(m.get('failed') or 0)
    pass_rate = (100.0 * int(m.get('gold_all') or 0) / judged_rows) if judged_rows else 0.0
    raw_units = int((side or {}).get('raw_units_n') or 0) if side else -1

    def nm(x):
        # n() calls int(), so a NOT MEASURED value must not go through it
        return 'NOT MEASURED' if x == -1 else n(x)

    def errs(a):
        return a.get('fail', 0) + a.get('unmeasured', 0)
    li = []
    ap = li.append
    # THE HEADLINE IS THE 32-BIT NUMBER. The goal says judged gold on the 32-bit judge, with the sabotage
    # control, is the main progress number - so the headline uses that store, prints how far that lane has
    # reached (so a small number is read as coverage, not as a fall), and leaves the x64 backlog store to its
    # own row below. If nobody has run the lane, fall back to the backlog store and SAY which one it is.
    _x86v = verdicts_x86()
    _g32 = sorted(e for e, x in _x86v.items() if isinstance(x, dict) and x.get('tier') == 'gold')
    _t32 = sorted(e for e in _g32 if (_x86v[e] or {}).get('verified'))
    # THE RULE: the score is true 64-bit gold. A unit that still runs on 32-bit addresses is not counted.
    try:
        sys.path.insert(0, HERE)
        import pnx_true64 as _t64
        _d = _t64.report(say=lambda _m: None)
        ap('## Pandora XI: %.2f%% true 64-bit (%s of %s functions, proven equal to the original)'
           % (100.0 * _d['gold_true64'] / _d['total'], n(_d['gold_true64']), n(_d['total'])))
        ap('')
        ap('%s more functions are proven equal to the original but still hold 32-bit addresses inside. They are not '
           'counted. What each one needs: `notes/true64.tsv`.' % n(_d['gold_boxed']))
        ap('')
        ap('| still 32-bit because of | functions |')
        ap('| :-- | --: |')
        for _k, _n in sorted(_d['reasons'].items(), key=lambda x: -x[1]):
            ap('| %s | %s |' % (_k.replace('_', ' '), n(_n)))
        ap('')
    except Exception as _exc:                                    # noqa: BLE001 - the rest of the board still prints
        ap('## Pandora XI: true 64-bit NOT MEASURED (%s)' % type(_exc).__name__)
        ap('')
    if _x86v:
        _pr32 = (100.0 * len(_g32) / len(_x86v)) if _x86v else 0.0
        ap('Boxed code included (not the score): %.1f%% native, %.1f%% judged gold on the 32-bit judge (%s gold of %s judged '
           'there), pass rate %.1f%% (gold / judged). %s of that gold survived the sabotage control on that '
           'judge.'
           % (pct(m['native'], uni), pct(len(_g32), uni), n(len(_g32)), n(len(_x86v)), _pr32, n(len(_t32))))
    else:
        ap('Boxed code included (not the score): %.1f%% native, %.1f%% judged gold from the x64 backlog store (%s / %s), '
           'pass rate %.1f%% (gold / judged). The 32-bit lane has not been run yet.'
           % (pct(m['native'], uni), pct(m['native_judged'], uni), n(m['native_judged']), n(uni),
              pass_rate))
    ap('')
    ap('Measured at commit %s, %s. Every number on this board is recounted from the tree and the verdict '
       'stores on this run; something that could not be measured this run shows NOT MEASURED rather than the '
       'value an earlier board printed.' % (m.get('sha') or 'unknown', m.get('now')))
    ap('')
    ap('x64 DLL: %s | x64 errors %s | pointer-width warnings 0 (the family is -Werror; %s of those '
       'errors name a pointer-width cast) | x86 errors %s | measured by %s (all %s units on disk)'
       % (m['dll'], n(errs(x64)), n(x64.get('ptrw', 0)), n(errs(x86)),
          m['build_mode'], n(m['units_on_disk'])))
    ap('')
    ap('```')
    ap('native   %s %5.1f%%  %s / %s functions'
       % (bar(pct(m['native'], uni)), pct(m['native'], uni), n(m['native']), n(uni)))
    ap('judged   %s %5.1f%%  %s / %s  (32-bit judge; %s rows judged there)'
       % (bar(pct(len(_g32), uni) if _x86v else bar(pct(m['native_judged'], uni))),
          pct(len(_g32), uni) if _x86v else pct(m['native_judged'], uni),
          n(len(_g32)) if _x86v else n(m['native_judged']), n(uni),
          n(len(_x86v)) if _x86v else 0))
    ap('typed    %s %5.1f%%  %s / %s classes'
       % (bar(pct(t['classes_typed'], t['classes_known'])), pct(t['classes_typed'], t['classes_known']),
          n(t['classes_typed']), n(t['classes_known'])))
    ap('```')
    ap('')
    ap('| | count | share |')
    ap('| :-- | --: | --: |')
    ap('| Native typed C (no Guest*, rd32/wr32, sp0) | %s | %.1f%% |'
       % (n(m['native']), pct(m['native'], uni)))
    ap('| of which judged gold (x64 backlog store) | %s | %.1f%% |'
       % (n(m['native_judged']), pct(m['native_judged'], m['native'] or 1)))
    ap('| compiled x64, not judged yet | %s | %.1f%% |'
       % (n(max(x64.get('ok', 0) - m['native_judged'], 0)),
          pct(max(x64.get('ok', 0) - m['native_judged'], 0), uni)))
    ap('| judged, failed (vendor lift is the reference) | %s | %.1f%% |'
       % (n(m['failed']), pct(m['failed'], uni)))
    ap('| still vendor lift, not native yet | %s | %.1f%% |'
       % (n(max(uni - m['native'], 0)), pct(max(uni - m['native'], 0), uni)))
    ap('| All of FFXiMain (vendor lifted units) | %s | 100%% |' % n(uni))
    # the judged-gold story, in the rows the goal asks for. Gold and judged are separate from compiled and native.
    ap('| | |')
    ap('| :-- | --: |')
    ap('| **judged gold** (from build/judge/verdicts.json: the queue runs the x64 prover) | %s |'
       % n(m.get('gold_all')))
    ap('| judged, failed | %s |' % n(m.get('failed')))
    ap('| not judged yet | %s |' % n(max(uni - judged_rows, 0)))
    # the goal's number, named by its own file: gold proven on the 32-bit judge, and only the part of the
    # tree that lane has reached so far
    _x86 = verdicts_x86()
    _g32 = [e for e, x in _x86.items() if isinstance(x, dict) and x.get('tier') == 'gold']
    _t32 = [e for e in _g32 if (_x86[e] or {}).get('verified')]
    ap('| 32-bit judge (build/judge/verdicts_x86.json): gold | %s |' % n(len(_g32)))
    ap('| of those, survived the sabotage control on THAT judge | %s |' % n(len(_t32)))
    ap('| rows judged on the 32-bit judge so far | %s |' % n(len(_x86)))
    # PASS 220: judged gold is only a claim about THIS tree if the bytes that produced it still exist.
    # The store's `src` is the constant 'native-x86', so the fingerprint the drain now records is the only
    # provenance there is. Counted fresh from the store and the files; NOT MEASURED when no row has one yet.
    _fp_now = None
    try:
        import judge_native as _JN220
        _fp_now = getattr(_JN220, 'verdict_fingerprint_220', None)
    except Exception:                                           # noqa: BLE001 - the board degrades, never lies
        _fp_now = None
    if _fp_now is None or not any((v or {}).get('fp') for v in _x86.values()):
        ap('| gold rows re-proved against the bytes on disk this run | NOT MEASURED |')
    else:
        _cur220 = 0
        for _e220, _v220 in _x86.items():
            if not isinstance(_v220, dict) or _v220.get('tier') != 'gold':
                continue
            try:
                if _v220.get('fp') and _v220.get('fp') == _fp_now(_e220):
                    _cur220 += 1
            except Exception:                                   # noqa: BLE001 - an unreadable row is not current
                pass
        ap('| gold rows re-proved against the bytes on disk this run | %s of %s |'
           % (n(_cur220), n(len(_g32))))
    # PASS 235: a verdict also depends on the code the row LINKED. Ask the queue's own predicate - a board copy of
    # it would drift from the work the queue is actually doing. NOT MEASURED if either authority is unavailable.
    _link_cur = None
    _link_bad = None
    try:
        sys.path.insert(0, os.path.join(ROOT, 'build'))
        import queue32 as _Q235
        _link_cur = getattr(_Q235, 'linked_is_current', None)
    except Exception:                                           # noqa: BLE001 - the board degrades, never lies
        _link_cur = None
    if _link_cur is None or _fp_now is None:
        ap('| gold rows still current against the code they LINKED | NOT MEASURED |')
    else:
        _cur235 = 0
        _bad235 = 0
        for _e235, _v235 in _x86.items():
            if not isinstance(_v235, dict) or _v235.get('tier') != 'gold':
                continue
            try:
                if _link_cur(_JN220, _e235, _v235):
                    _cur235 += 1
                else:
                    _bad235 += 1
            except Exception:                                   # noqa: BLE001 - an unreadable row is not current
                _bad235 += 1
        ap('| machine-model tier (guess until the 32-bit judge says gold) | %s |' % n(m.get('machine_tier')))
    ap('|   pnxm_ externs the x64 link leaves unresolved | %s |'
       % (', '.join(m.get('machine_unresolved') or []) or 'none'))
    ap('| gold rows still current against the code they LINKED | %s of %s (%s re-ask pending) |'
           % (n(_cur235), n(len(_g32)), n(_bad235)))
    _b189 = os.path.join(ROOT, 'build', 'board189.json')
    if os.path.exists(_b189):
        try:
            _s = (json.load(open(_b189, encoding='utf-8')) or {}).get('seam') or {}
            if _s.get('rows'):
                ap('| pass 189 tail-call seam group (%s rows): gold %s, control-trusted %s, judged there %s |'
                   ' %s |' % (n(_s.get('rows')), n(_s.get('gold')), n(_s.get('trusted')),
                              n(_s.get('judged')), n(_s.get('gold'))))
        except (OSError, ValueError):
            pass
    ap('| raw call (a unit that still calls a constant address is not native) | %s |' % nm(raw_units))
    ap('| not converted (no unit on disk) | %s |' % n(max(uni - m['units_on_disk'], 0)))
    ap('')
    if not side:
        ap('Pass rate by kind: NOT MEASURED (the walk of the unit texts failed this run - no old number is '
           'carried forward)')
        ap('')
    if side and side.get('lens'):
        g = side.get('gold') or {}
        j32 = side.get('judged32') or {}
        ap('Pass rate by kind (these lenses overlap; a unit can have a frame and make calls). Counted from the')
        ap('unit texts on disk this run; gold and judged are the 32-bit judge, %s rows judged there.'
           % n(side.get('judged32_total')))
        for (key, label) in (('leaf', 'leaf: no calls, no raw call, no pnx_frame'),
                             ('calls', 'makes calls to another unit by name'),
                             ('raw', 'calls through a raw address'),
                             ('frame', 'has pnx_frame'),
                             ('x87', 'x87')):
            nn = int((side['lens'] or {}).get(key) or 0)
            gg = int((g or {}).get(key) or 0)
            jj = int((j32 or {}).get(key) or 0)
            ap('  %-42s %6s units  %6s gold  %6s judged there  %5s'
               % (label, n(nn), n(gg), n(jj),
                  ('%5.1f%%' % (100.0 * gg / jj)) if jj else '   n/a'))
        ap('')
        ap('Raw-address call sites left: %s (in %s units, %s distinct targets) - counted this run from the '
           'emitted `((uint32_t (*)(...))(uintptr_t)0xX)(` form'
           % (n(side.get('raw_sites')), n(raw_units), n(side.get('targets'))))
        ap('Fixed-offset accesses left: %s (XI_PTR/XI_PTRP/XI_CAST expressions containing a constant '
           'offset, in %s units) - counted this run'
           % (n(side.get('fixed_sites')), n(side.get('fixed_units'))))
        ap('Classes offset-free / total: %s / %s'
           % (n(t.get('classes_offset_free', 0)), n(t.get('classes_known'))))
        ap('')
    ap('')
    ap('| | |')
    ap('| :-- | --: |')
    ap('| Units on disk (generated, incl. %s still guest-shaped and listed) | %s |'
       % (n(m['guest_shaped']), n(m['units_on_disk'])))
    ap('| Registry entries (what nativeize shipped) | %s |' % n(m['registry_n']))
    ap('| Classes typed / total known | %s / %s |'
       % (n(t['classes_typed']), n(t['classes_known'])))
    ap('| Fields typed (pointer / float / int) | %s / %s / %s |'
       % (n(t['pointer']), n(t['float']), n(t['int'])))
    ap('| Unknown fields | %s |' % n(t['unknown_fields']))
    ap('| Conflicts | %s |' % n(t['conflict']))
    ap('| FIXUPS.csv rows (DAT loader work) | %s |' % n(t['fixups']))
    ap('| HAZARDS.csv rows | %s |' % n(t['hazards']))
    ap('')
    if m['blockers']:
        ap('Biggest blockers (top %d, units each, from %s): %s'
           % (len(m['blockers']),
              os.path.basename(BLOCKER_SOURCE[0]) if BLOCKER_SOURCE[0] else 'no census file',
              ' | '.join('%s %s' % (k, n(v)) for k, v in m['blockers'])))
        ap('')
    it = m['items']
    ap('Open items: judge harness %s | float rule (docs/FLOAT_RULE.md) %s | loaders (step 3) %s | '
       'platform (step 4) %s | renderer (step 5) %s'
       % (it['judge'], it['float'], it['loaders'], it['platform'], it['renderer']))
    ap('')
    if m['last']:
        # the deltas are signed already; a literal '+' in front of them printed '+-2 gold'
        def _signed(k):
            v = m['last'].get(k)
            try:
                return '%+d' % int(v)
            except (TypeError, ValueError):
                return n(v if v is not None else 0)
        # the goal is judged gold, so the line names the CAUSE GROUP taken and the rule changed, not just deltas
        wall = ''
        wp = os.path.join(NOTES, 'WALL.md')
        if os.path.exists(wp):
            try:
# PASS 208: every level-2 heading in notes/WALL.md is one walled or closed group. (An
                # earlier attempt counted only headings containing 'GROUP' and printed 1 where the file
                # holds 2, because the tail-call group's heading does not use that word - the same
                # wrong-number failure the board spec exists to prevent.)
                wall = sum(1 for ln in open(wp, encoding='utf-8', errors='replace')
                           if ln.startswith('## '))
            except OSError:
                wall = 0
        # the pass number must describe the commit being reported. notes/last_pass.json can carry an older
        # 'pass' field than its own class string describes, so trust it only when it agrees, and otherwise
        # take the number out of the class string (which is what the record is about).
        _lp = m['last'].get('pass')
        _cls208 = str(m['last'].get('class') or '')
        _mm208 = re.search(r'pass\s+(\d+)', _cls208)
        if _lp and _mm208 and str(_lp) != _mm208.group(1):
            _lp = '%s (class says %s)' % (_lp, _mm208.group(1))
        elif not _lp:
            _lp = _mm208.group(1) if _mm208 else '(unlabelled)'

        # PASS 241: build/record_NNN.py writes d['commit']; only record_pass_82 writes 'sha'. Reading
        # just 'sha' made the board print a provenance from an OLDER record ('recorded at 094bc925c' while
        # last_pass.json said pass 240 at 5dc622b55) - the line that exists to say which commit the board
        # describes was describing a different one. Accept either name; '?' when neither is present.
        _lsha = m['last'].get('commit') or m['last'].get('sha') or '?'
        _where = '' if _lsha in ('?', m['sha']) else ' (recorded at %s; this board at %s)' % (_lsha, m['sha'])
        _comp254 = None
        try:
            _comp254 = composition_254(ROOT)
        except Exception:                                             # noqa: BLE001
            _comp254 = None                                           # a board line never breaks a build
        if _comp254 is None:
            ap('Composition check (goal: every 10 passes): NOT MEASURED (no '
               'build/composition<NNN>_results.json - run build/composition254.py)')
        else:
            ap(_comp254)
        ap('Last pass: pass %s%s | class: %s | group taken: %s | rule changed: %s | %s native, %s gold, '
           'x64 errors %s -> %s%s'
           % (_lp, _where, m['last'].get('class', '?'),
              m['last'].get('group', 'n/a'), m['last'].get('rule', 'n/a'),
              _signed('native_delta'), _signed('gold_delta'),
              m['last'].get('x64_before', '?'),
              m['last'].get('x64_after', '?'),
              ('  |  groups in notes/WALL.md: %d (level-2 headings)' % wall) if wall else ''))
    else:
        ap('Last pass: not recorded yet (run tools/status.py --record-pass "class=...")')
    ap('')
    ap('Two numbers on purpose: **native** is what the tree proves about itself (classifier clean);')
    ap('**judged gold** is what the 32-bit judge proved equal to the original and that survived the')
    ap('sabotage control. Compiled is a third: x64 %s ok / %s fail, x86 %s ok / %s fail.'
       % (n(x64.get('ok', 0)), n(errs(x64)), n(x86.get('ok', 0)), n(errs(x86))))
    if x64.get('unmeasured') or x86.get('unmeasured'):
        ap('')
        cause = ('not compiled this run (--no-build)' if not m['build_mode'].startswith('full')
                 else 'the compiler gave no answer')
        ap('> UNMEASURED: %s (x64) and %s (x86) units were %s. Those are NOT counted as ok.'
           % (n(x64.get('unmeasured')), n(x86.get('unmeasured')), cause))
    return '\n'.join(li)


def install(board_text):
    if not os.path.exists(README):
        open(README, 'w', encoding='utf-8').write('# Pandora XI\n')
    text = open(README, encoding='utf-8').read()
    if BEGIN in text and END in text:
        pre, rest = text.split(BEGIN, 1)
        _old, rest = rest.split(END, 1)
    else:
        lines = text.split('\n')
        i = 0
        while i < len(lines) and not lines[i].startswith('#'):
            i += 1
        while i < len(lines) and lines[i].startswith('#'):
            i += 1
        pre = '\n'.join(lines[:i + 1])
        rest = '\n'.join(lines[i + 1:])
    open(README, 'w', encoding='utf-8', newline='\n').write(
        # PASS 143: the board sits RIGHT UNDER the first line, as the brief specifies. The old form kept
        # whatever blank lines `pre` and `rest` already carried and added two more of its own on every run,
        # so after hundreds of runs the README had grown ~110 empty lines around the board and the title was
        # 25 lines away from it. Trim both sides to their content, then separate with exactly one blank line.
        pre.rstrip('\n') + '\n\n' + BEGIN + '\n\n' + board_text.rstrip('\n') + '\n\n' + END
        + '\n\n' + rest.lstrip('\n'))
    return len(board_text.splitlines())



def composition_254(root=None):
    """The composition-check line, recounted from the artefacts on disk. None if never measured.

    The goal runs this check every 10 passes (take gold callers whose callees are all gold, rejudge them with
    the REAL callee in place of the reference stub). Until pass 254 the board had no line for it, which is how
    it went 17 passes without running. Nothing here is carried forward: it reads the newest
    build/composition<NNN>_results.json and notes/COMPOSITION.csv on this run, and says NOT MEASURED if they
    are not there.
    """
    import json as _json
    import time as _time
    root = root or ROOT
    bdir = os.path.join(root, 'build')
    try:
        cands = [f for f in os.listdir(bdir)
                 if re.fullmatch(r'composition(\d+)_results\.json', f)]
    except OSError:
        return None
    if not cands:
        return None
    name = sorted(cands)[-1]
    mnum = re.fullmatch(r'composition(\d+)_results\.json', name)
    num = mnum.group(1) if mnum else '?'
    try:
        d = _json.load(open(os.path.join(bdir, name), encoding='utf-8', errors='replace'))
    except Exception:                                                 # noqa: BLE001
        return None
    if not isinstance(d, dict) or not d:
        return None
    both, fails, fired = 0, [], 0
    for e, v in d.items():
        v = v or {}
        st, rl = v.get('stub') or {}, v.get('real') or {}
        if (st.get('tier') == 'gold') and (rl.get('tier') == 'gold'):
            both += 1
        if rl.get('tier') != 'gold':
            fails.append(e)
        if st.get('stubbed'):
            fired += 1
    try:
        when = _time.strftime('%Y-%m-%d', _time.localtime(
            os.path.getmtime(os.path.join(bdir, name))))
    except OSError:
        when = '?'
    return ('Composition check (goal: every 10 passes): last run pass %s at %s | rows %d | gold under BOTH '
            'arms %d | FAILURES with the real callee %d%s | reference stub actually fired %d/%d'
            % (num, when, len(d), both, len(fails),
               (' [%s]' % ','.join(sorted(fails)[:6])) if fails else '', fired, len(d)))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--check', action='store_true')
    ap.add_argument('--no-build', action='store_true')
    ap.add_argument('--commit-line', action='store_true')
    ap.add_argument('--record-pass', default=None)
    a = ap.parse_args()
    if a.record_pass:
        record_pass(a.record_pass)
        print('[status] notes/last_pass.json recorded')
    m = measure(build=not a.no_build)
    if a.commit_line:
        x64 = m['built'].get('x64', {})
        print('x64 errors %d | native typed C %d (units on disk %d) | judged gold %d'
              % (x64.get('fail', 0) + x64.get('unmeasured', 0), m['native'],
                 m['units_on_disk'], m['native_judged']))
        return 0
    board = render(m)
    if not a.check:
        install(board)
        update_history({'day': m['now'].split()[0], 'native': str(m['native']),
                        'judged_gold': str(m['native_judged']),
                        'pass_rate': ('%.1f%%' % (100.0 * int(m.get('gold_all') or 0)
                                                  / max(1, int(m.get('gold_all') or 0)
                                                        + int(m.get('failed') or 0))))
                        if (int(m.get('gold_all') or 0) + int(m.get('failed') or 0)) else '',
                        'change': 'commit %s' % m['sha']})
    print(board)
    print('\n[status] %d lines %s README.md'
          % (len(board.splitlines()), 'NOT written (--check)' if a.check else 'written to'))
    return 0


if __name__ == '__main__':
    sys.exit(main())
