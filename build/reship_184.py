"""Pass 184 re-ship: installed units the station would now emit DIFFERENTLY.

202 installed units call a proven jmp thunk, and before this rule they were shipped with pass 34's raw-call
compromise (`((uint32_t (*)(...))(uintptr_t)0x10257860u)(...)`). With the rule they emit a real typed call to the
native target instead. Better in every way - but the file on disk is the old render, so the tree no longer matches
the station and their hazard rows are stale.

The gate runs BEFORE anything is touched: render with the rule, classify clean, compile at x64 AND x86, and only
then replace the unit's files (deleting any stale `_<entry>.c/.h` first, so a renamed function cannot orphan).
A row that fails the gate keeps the file it has and is listed, never left half-written.

Writes exactly what install_127 writes: src/native/<class|free>/<stem>.{c,h}, build/judge_src/cow_<entry>.c,
the registry record, and fresh HAZARDS.csv rows for the entries it touched.

CALLER CLOSURE (added after pass 201). The gate above is a per-ROW test: it cannot see that an INSTALLED CALLER
still hands the old argument list, and the tree only says so at the next full build. That break happened twice -
pass 199 ('x64 errors 79 / too few arguments, expected N, have 3') and pass 201 (10011a00, 100149b0, 10014a30
against callees 10014120 and 10014c90, which grew in_* machine-register inputs). So a release now also re-renders
the units that call anything whose SIGNATURE it just moved, to a bounded depth, and reports each round. The callee
keeps the honest signature (the vendor lift is the authority for what a function reads); the callers are brought
up to date. The full cross-unit build afterwards is still the proof - this only means the release stops being the
thing that silently breaks it.
"""
import csv
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import nativeize as NZ                                           # noqa: E402
import build as BD                                               # noqa: E402
import price_callees_52 as P52                                    # noqa: E402

layout, names, oracle = P52.ctx()
REGPATH = os.path.join(ROOT, 'notes', 'native_registry.json')
REG = json.load(open(REGPATH, encoding='utf-8'))
import subprocess as _sp203
try:
    REG_HEAD = json.loads(_sp203.run(['git', 'show', 'HEAD:notes/native_registry.json'],
                               cwd=ROOT, capture_output=True, text=True,
                               encoding='utf-8').stdout or '{}')
except Exception:
    REG_HEAD = {}
WRITE = '--write' in sys.argv
TAG = os.environ.get('TAG', '184')
ENTRIES = [a for a in sys.argv[1:] if not a.startswith('--')]
if not ENTRIES:
    price = json.load(open(os.path.join(HERE, 'thunk184_price.json'), encoding='utf-8'))
    ENTRIES = price['moved_installed']
print('re-shipping %d entries%s' % (len(ENTRIES), '' if WRITE else '  (dry run)'))


def vendor(e):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def unit_files_for(entry):
    out = []
    for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in fs:
            if re.search(r'_%s\.c$' % entry, f) or re.search(r'_%s\.h$' % entry, f):
                out.append(os.path.join(dp, f))
    return out


def header_on_disk(entry):
    """the signature this entry currently publishes, '' if it has no unit yet (so a first ship is 'changed')."""
    for p in unit_files_for(entry):
        if p.endswith('.h'):
            try:
                return open(p, encoding='utf-8', errors='replace').read()
            except OSError:
                return ''
    return ''


def installed_files():
    """(entry, path, text) for every native unit now on disk - re-read each round, since we are writing them."""
    out = []
    for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in fs:
            if not f.endswith('.c'):
                continue
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            p = os.path.join(dp, f)
            try:
                out.append((m.group(1) if m else None, p,
                            open(p, encoding='utf-8', errors='replace').read()))
            except OSError:
                pass
    return out


def header_names_present():
    """every header the compile can actually resolve (the dirs BD.compile_unit searches)."""
    have = set()
    for root in (os.path.join(ROOT, 'src', 'native'),
                 os.path.join(ROOT, 'src', 'native', 'include'),
                 os.path.join(ROOT, 'types')):
        for dp, _d, fs in os.walk(root):
            for f in fs:
                if f.endswith('.h'):
                    have.add(f)
    return have


# PASS 207: rows the tree cannot afford to move. A frozen row's installed text is load-bearing for a
# station-REFUSED caller, so re-rendering it (which re-derives its signature) breaks a row that cannot
# be repaired by rendering. The release's caller closure decides for itself who to re-render, so the
# guard has to live HERE and not in the list I hand the script.
FROZEN207 = set()
for _f207 in (os.environ.get('PNX_FROZEN_FILE') or os.path.join(HERE, 'ent207withheld.json'),):
    if _f207 and os.path.isfile(_f207):
        try:
            FROZEN207 |= {x for x in json.load(open(_f207, encoding='utf-8')) if x}
        except Exception:
            pass
if os.environ.get('PNX_FROZEN', '').strip():
    FROZEN207 |= {x.strip() for x in os.environ['PNX_FROZEN'].split(',') if x.strip()}
if os.environ.get('PNX_FROZEN207_DEBUG', '').strip().lower() in ('1', 'on', 'yes', 'true'):
    print('frozen: %d entries %s' % (len(FROZEN207), sorted(FROZEN207)), flush=True)


def dangling_entries():
    """installed rows that still #include a header which no longer exists on disk.

    PASS 206: a rename or a changed signature removes the old header, and only the compiler notices. The
    caller closure asked about CALLERS of changed units; it never asked this question, so a release could
    finish 'successfully' and leave the tree unbuildable (measured in pass 205: two
    'file not found' rows plus two 'too few arguments' rows after 260 re-renders)."""
    have = header_names_present()
    out = []
    for e, _p, text in installed_files():
        if not e:
            continue
        for m in re.finditer(r'#include\s+"([^"]+\.h)"', text):
            if os.path.basename(m.group(1)) not in have:
                out.append(e)
                break
    return sorted(set(out))


def callers_of(entries, processed):
    """installed rows that CALL one of `entries` by a name that entry owns (registry name, or the on-disk stem:
    a renamed unit can leave the old spelling in a caller). One walk, one compiled alternation.

    `processed` is only a hint, not a veto: a row rendered early in the batch must be allowed to render AGAIN
    if one of its callees changed afterwards. The whole-tree build proved this the hard way - excluding
    processed rows left 38 callers with `too few arguments to function call` after the pass-202 release,
    because they had already been rendered against the old header. A row may be re-rendered while it is under
    RENDER_MAX; the round cap bounds the total.
    """
    if not entries:
        return []
    nset = set()
    for t in entries:
        rec = REG.get(t) or {}
        if rec.get('name'):
            nset.add(rec['name'])
        hrec = REG_HEAD.get(t) or {}
        if hrec.get('name'):
            nset.add(hrec['name'])
        if hrec.get('header'):
            nset.add(re.sub(r'\.h$', '', hrec['header']))
        for _e, _p, _t in FILES:
            base = os.path.basename(_p)[:-2]
            if base.endswith('_' + t):
                nset.add(base[:-(len(t) + 1)])
    nset = {n for n in nset if re.fullmatch(r'[A-Za-z_]\w*', n or '')}
    if not nset:
        print('  %d changed callees have no name a caller could use' % len(entries))
        return []
    # one cheap call-token pattern + a SET intersection, never an alternation of thousands of names
    # (that shape cost 40 minutes of CPU with no output in pass 199)
    calltok = re.compile(r'(?<![\w])([A-Za-z_]\w*)\s*\(')
    # a rename also orphans the caller's `#include "<stem>_<entry>.h"` line, and a stale caller still
    # spells the OLD function name - which is no longer in `nset`, so a name-only lookup misses exactly
    # the rows that need it (measured: 41 'file not found' after the pass-203 renames). Match include by
    # ENTRY too, and keep HEAD's spelling as an alias.
    incl = re.compile(r'#include\s+"[^"]*_(%s)\.h"' % '|'.join(sorted(entries)))
    out = []
    for e, _p, text in FILES:
        if e is None:
            continue
        # a unit can be a callee AND a caller; excluding the batch's own entries left 12 rows with
        # `too few arguments` after the release, because they were never rendered as callers. Re-rendering is
        # idempotent, and RENDER_COUNT/rounds bound it.
        if e in processed and RENDER_COUNT.get(e, 0) >= RENDER_MAX:
            continue
        if (set(calltok.findall(text)) & nset) or incl.search(text):
            out.append(e)
    return sorted(set(out))


reshipped, listed = [], []
NEW_HAZ = []
PROCESSED = set()
CHANGED = set()
# A row may be rendered more than once: it can be rendered before one of its callees changes, and then it must
# be rendered AGAIN or the tree keeps a stale call (measured: 38 `too few arguments` after the pass-202 release).
# Bounded, so a cycle cannot make this run forever.
RENDER_MAX = int(os.environ.get('RENDER_MAX', '3'))
RENDER_COUNT = {}
QUEUE = [e for e in ENTRIES if e not in FROZEN207]
if len(QUEUE) != len(ENTRIES):
    print('  frozen: dropped %d asked row(s) the tree cannot afford to re-render' % (len(ENTRIES) - len(QUEUE)),
          flush=True)
ROUNDS = 0
FILES = installed_files()

while QUEUE and ROUNDS < 20:
    if ROUNDS:
        print('\n--- caller round %d: %d installed caller rows must follow the new signatures ---'
              % (ROUNDS, len(QUEUE)), flush=True)
    batch, QUEUE = QUEUE, []
    for e in batch:
        if RENDER_COUNT.get(e, 0) >= RENDER_MAX:
            continue
        PROCESSED.add(e)
        RENDER_COUNT[e] = RENDER_COUNT.get(e, 0) + 1
        text = vendor(e)
        if not text:
            listed.append((e, 'no lift'))
            continue
        was = header_on_disk(e)
        del NZ.UNIT_HAZARDS[:]
        try:
            r = NZ.transpile(e, text, layout, names, oracle.get(e, ''), REG)
        except Exception as ex:                                  # noqa: BLE001
            print('%s: station raised %r' % (e, ex))
            listed.append((e, 'exception'))
            continue
        if not r or not r[0]:
            why = (r[3] if r and len(r) > 3 else '?') or '?'
            print('%s: refused - %s' % (e, why[:100]))
            listed.append((e, why[:90]))
            continue
        native, header, shim, sig = r[0], r[1], r[2], (r[4] if len(r) > 4 else None)
        tells = BD.classify(native)
        m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
        if not m:
            listed.append((e, 'no fname'))
            print('%s: no function name' % e)
            continue
        fname, cls = m.group(1), (oracle.get(e) or '')
        stem = '%s_%s' % (fname, e)
        d = os.path.join(HERE, 't184w', e)
        os.makedirs(d, exist_ok=True)
        hp, cp = os.path.join(d, '%s.h' % stem), os.path.join(d, '%s.c' % stem)
        open(hp, 'w', encoding='utf-8').write(header or '')
        open(cp, 'w', encoding='utf-8').write(native)
        st64, e64, _w = BD.compile_unit(cp, 'x64')
        st32, e32, _w = BD.compile_unit(cp, 'x86')
        inc = re.search(r'#include\s+"([\w.]+\.h)"', native)
        ok = (not tells and st64 == 'ok' and st32 == 'ok' and inc and inc.group(1) == '%s.h' % stem)
        print('%s: cls=%-20s tells=%s x64=%s x86=%s include-ok=%s -> %s'
              % (e, cls[:20] or 'free', tells[:2], st64, st32,
                 bool(inc and inc.group(1) == '%s.h' % stem), 'RESHIP' if ok else 'KEEP OLD'))
        if not ok:
            for x in (e64 + e32)[:2]:
                print('     ! %s' % x[:140])
            listed.append((e, 'gate'))
            continue
        reshipped.append(e)
        if WRITE:
            # the gate passed, so the old files may go; delete by entry suffix so a renamed function cannot orphan
            for p in unit_files_for(e):
                os.remove(p)
            # PASS 225: the station caches its header index once per process. This loop WRITES headers (and a
            # rename invents a file name the cache has never seen), so every later caller render in this same
            # process would ask for a header it cannot find and die with 'no parameter list' - the exact break
            # that stopped the pass-205 and pass-225 releases reaching a fixed point. Tell the cache the tree moved.
            NZ.invalidate_header_index()
            outdir = os.path.join(NZ.NATIVE, cls if cls else 'free')
            os.makedirs(outdir, exist_ok=True)
            open(os.path.join(outdir, '%s.h' % stem), 'w', encoding='utf-8').write(header or '')
            open(os.path.join(outdir, '%s.c' % stem), 'w', encoding='utf-8').write(native)
            os.makedirs(NZ.JUDGE_SRC, exist_ok=True)
            open(os.path.join(NZ.JUDGE_SRC, 'cow_%s.c' % e), 'w', encoding='utf-8').write(shim or '')
            if sig:
                REG[e] = sig
            NEW_HAZ.extend([[e, c, h, 'pointer width: 32-bit guest code moved addresses in ints']
                            for (c_ens, c, h) in NZ.UNIT_HAZARDS if c_ens == e])
            if (not was) or (header or '') != was:
                CHANGED.add(e)
    ROUNDS += 1
    FILES = installed_files()
    if WRITE:
        nxt = callers_of(CHANGED, PROCESSED)
        if nxt:
            print('  %d changed signature(s) -> %d caller row(s) queued' % (len(CHANGED), len(nxt)), flush=True)
        CHANGED = set()
        # PASS 206: the rounds must also fix rows whose #include no longer resolves - the exact
        # error the compiler raises, and the reason pass 205's release was reverted.
        _dang206 = [x for x in dangling_entries() if RENDER_COUNT.get(x, 0) < RENDER_MAX]
        nxt = [x for x in nxt if x not in FROZEN207]        # PASS 207: never move a frozen row
        _pre207 = len(_dang206)
        _dang206 = [x for x in _dang206 if x not in FROZEN207]   # ...and not through the dangling queue either
        if _pre207 != len(_dang206):
            print('  frozen: dropped %d dangling row(s) the tree cannot afford to re-render'
                  % (_pre207 - len(_dang206)), flush=True)
        if _dang206:
            print('  dangling includes: %d row(s) reference a header that no longer exists; queued'
                  % len(_dang206), flush=True)
        QUEUE = sorted(set(nxt) | set(_dang206))
    else:
        break

if WRITE and reshipped:
    json.dump(REG, open(REGPATH, 'w'), indent=1, sort_keys=True)
    HAZ = os.path.join(ROOT, 'types', 'HAZARDS.csv')
    touched = set(reshipped)
    with open(HAZ, encoding='utf-8', newline='') as fh:
        rd = csv.reader(fh)
        hdr = next(rd)
        keep = [r for r in rd if r and r[0] not in touched]
    with open(HAZ, 'w', encoding='utf-8', newline='') as fh:
        w = csv.writer(fh)
        w.writerow(hdr)
        w.writerows(keep)
        w.writerows(NEW_HAZ)
    print('\nHAZARDS.csv kept %d, wrote %d fresh rows' % (len(keep), len(NEW_HAZ)))
    with open(os.path.join(ROOT, 'notes', 'PASS%s_RESHIPPED.csv' % TAG), 'w', encoding='utf-8',
              newline='') as fh:
        w = csv.writer(fh)
        w.writerow(['entry', 'action'])
        w.writerows([(e, 'reshipped') for e in reshipped] + [(e, 'kept-old') for (e, _y) in listed])
print('\nreshipped %d (of %d asked, %d rounds)' % (len(reshipped), len(PROCESSED), ROUNDS))
print('kept old / listed %d %s%s' % (len(listed), listed[:6], '' if WRITE else '   (dry run)'))
