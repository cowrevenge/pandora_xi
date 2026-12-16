r"""PASS 216 (Phase 4): PROMOTE an object-variable offset to a decided FIELD when the file's own kind authority
says so - one class at a time, which is what Phase 4 prescribes.

WHY THIS IS EVIDENCE AND NOT A GUESS
    Pass 214 made the offsets reachable only through an object variable VISIBLE (types/OBJECTVARS.csv). This pass
    turns some of them into fields, and it does so WITHOUT a second heuristic: for each variable that
    object_variables() PROVES is an object of the unit class, the body is copied with that variable renamed to
    `self` and fed to the file's OWN mine_unit(); kind, width, the address/value distinction and the arithmetic
    flags then come from the same authority (kind_of) that decides every other field in this tree. (The first draft
    hand-built a dict of flags and passed it to kind_of - that is the "probe re-implemented the solver and drifted"
    mistake this project has paid for five times.)

A promoted row still has to clear the file's own bars:
    * at least OBJVAR_MIN_UNITS (2) distinct units of the class corroborate the offset,
    * the offset is not already declared for the class (a decided row always wins),
    * kind_of() gives exactly ONE known kind and the widths form ONE width,
    * a `pointer` claim needs the address signal (an offset only ever used in arithmetic is a value),
    * a far offset still needs FAR_MIN_UNITS citing units.
Anything that misses stays a listed unknown - it is not dropped, it is still in OBJECTVARS.csv.

ONE CLASS PER PASS, AUDITABLY
    Phase 4 says one class per pass, so promotion is driven by a class list (PNX_OBJVAR_PROMOTE_CLASSES, default
    XiSkeletonActor - the class ranked by fixed-offset sites that has promotable evidence; VCalibrate2 has the most
    sites but NOTHING promotable, which is why it stays listed rather than being typed from a guess). The list is
    read from the environment or from types/PROMOTE_CLASSES.txt so the policy is a file, not an edit buried in code.

Switch: PNX_OBJVAR_PROMOTE216=0 restores pass 214 exactly (everything stays a listed unknown).
"""
import io
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'mine_fields.py')
BAK = TARGET + '.bak216'

A0 = "OBJVAR_DEFAULT = os.path.join(ROOT, 'types', 'OBJECTVARS.csv')\n"
B0 = r'''OBJVAR_DEFAULT = os.path.join(ROOT, 'types', 'OBJECTVARS.csv')
# PASS 216 (Phase 4): promote an object-variable offset to a DECIDED FIELD when the file's own kind authority
# (kind_of, run on the body with the proven object renamed to `self`) says one known kind and one width, corroborated
# by >= OBJVAR_MIN_UNITS units. Promotion is deliberately limited to a CLASS LIST, because Phase 4 runs one class per
# pass and an unbounded promotion would rewrite 84 structs at once with no re-judge in sight. The list is a file
# (types/PROMOTE_CLASSES.txt) or PNX_OBJVAR_PROMOTE_CLASSES, so the policy is auditable and never buried here.
PROMOTE_ON216 = (os.environ.get('PNX_OBJVAR_PROMOTE216') or '1') != '0'
PROMOTE_FILE216 = os.path.join(ROOT, 'types', 'PROMOTE_CLASSES.txt')


def promote_classes():
    raw = os.environ.get('PNX_OBJVAR_PROMOTE_CLASSES')
    if raw is None:
        try:
            raw = open(PROMOTE_FILE216, encoding='utf-8').read()
        except OSError:
            raw = 'XiSkeletonActor'
    return {c.strip() for c in raw.replace(',', ' ').split() if c.strip() and not c.startswith('#')}


def promoted_fields(body, obj_names):
    """Kind and width for an offset reached only through a PROVEN object variable, from the file's own authority.

    Each proven object variable is renamed to `self` in a copy of the body (after the unit's own `self` is parked, so
    the two never mix) and handed to mine_unit(); whatever kind_of then says about the record is the answer here. No
    second heuristic is invented in this file. Returns {offset: [records]}; the caller merges across units.
    """
    out = {}
    for var in obj_names:
        sub = re.sub(r'\bself\b', '_self_held_216', body)
        sub = re.sub(r'\b%s\b' % re.escape(var), 'self', sub)
        acc, _nb = mine_unit(sub)
        for off, rec in (acc or {}).items():
            out.setdefault(off, []).append(rec)
    return out
''' + A0

A1 = """                    r214 = objvar.setdefault((norm_class(cls), _off214),
                                             {'class': cls, 'fns': set(), 'ops': set(), 'evid': set()})
                    r214['fns'].add(m.group(1))
                    r214['ops'].add(_op214)
                    r214['evid'].update(_ev214)
"""
B1 = """                    r214 = objvar.setdefault((norm_class(cls), _off214),
                                             {'class': cls, 'fns': set(), 'ops': set(), 'evid': set(),
                                              'recs': []})
                    r214['fns'].add(m.group(1))
                    r214['ops'].add(_op214)
                    r214['evid'].update(_ev214)
            # PASS 216: for the classes this pass is allowed to type, ask the file's OWN kind authority about the
            # offsets these variables reach (the variable is renamed to `self` and mine_unit() describes it).
            if PROMOTE_ON216 and cls in promote_classes():
                _prov = [v for v in object_variables(body214, _cls214, cls) if v != 'self']
                if _prov:
                    for _off216, _recs in promoted_fields(body214, _prov).items():
                        k216 = objvar.get((norm_class(cls), _off216))
                        if k216 is None:
                            continue            # it was filtered as typed/out of range: the decided row wins
                        k216['recs'].extend(_recs)
                        k216.setdefault('fns216', set()).add(m.group(1))
"""

A2 = """                if key in mined:
                    continue                    # a decided row for this offset wins; nothing to list
"""
B2 = """                if key in mined:
                    continue                    # a decided row for this offset wins; nothing to list
                # PASS 216: may this listed unknown become a FIELD? Only on the file's own kind authority, only
                # with a single kind and a single width, only for a class this pass is allowed to type, and only
                # if a pointer claim is backed by an address use. Anything else keeps its row in OBJECTVARS.csv.
                _recs216 = r214.get('recs') or []
                if _recs216 and r214['class'] in promote_classes():
                    _merged = {'ops': set(), 'addr': False, 'float': False, 'arith': False, 'vtable': False,
                               'arith_cmp': False, 'far': False, 'widths': set()}
                    for _r216 in _recs216:
                        _merged['ops'] |= set(_r216.get('ops') or ())
                        for _f in ('addr', 'float', 'arith', 'vtable', 'arith_cmp', 'far'):
                            _merged[_f] = _merged[_f] or bool(_r216.get(_f))
                        _merged['widths'] |= set(_r216.get('widths') or ())
                    _ks = set()
                    for _r216 in _recs216:
                        try:
                            _ks.add(kind_of(_r216))
                        except Exception:
                            pass
                    _ks.discard('unknown')
                    _n216 = len(r214['fns'] | r214.get('fns216', set()))
                    _wide = sorted(_merged['widths'] or ())
                    if (len(_ks) == 1 and len(_wide) == 1 and _n216 >= OBJVAR_MIN_UNITS
                            and not (not _merged['addr'] and list(_ks)[0] == 'pointer')
                            and not (_merged['far'] and _n216 < FAR_MIN_UNITS)):
                        _kind216 = list(_ks)[0]
                        stats['objvar_promoted'] += 1
                        w.writerow([r214['class'], '0x%x' % key[1], _wide[0], _kind216, '', '', '', '', _n216,
                                    sorted(r214['fns'] | r214.get('fns216', set()))[0], 'oracle|name',
                                    'promoted-objectvar:%s|%s' % ('|'.join(sorted(r214['evid'])),
                                                                  '|'.join(sorted(_merged['ops']))), 0,
                                    '.'.join(str(x) for x in _wide)])
                        _promoted_seen.add((r214['class'], '0x%x' % key[1]))
                        stats['objvar_promoted_rows'] += 1
                        continue
"""

A4 = "        if OBJVAR_ON:\n            _ov = args.objectvars\n"
B4 = "        _promoted_seen = set()     # PASS 216: (class, offset) this rule turned into a decided FIELD\n        if OBJVAR_ON:\n            _ov = args.objectvars\n"

A5 = """            print('objectvar listed: %d rows -> %s' % (len(_listed), os.path.relpath(_ov, ROOT)))
"""
B5 = """            print('objectvar listed: %d rows -> %s (and %d offsets promoted to fields this run)'
                  % (len(_listed), os.path.relpath(_ov, ROOT), len(_promoted_seen)))
"""

HUNKS = [(A0, B0, 1), (A1, B1, 1), (A4, B4, 1), (A2, B2, 1), (A5, B5, 1)]
MARKERS = ('promoted_fields', 'objvar_promoted', 'PROMOTE_CLASSES.txt', '_promoted_seen')


def _read():
    raw = io.open(TARGET, encoding='utf-8', newline='').read()
    return raw.replace('\r\n', '\n'), '\r\n' in raw


def _write(text, crlf):
    io.open(TARGET, 'w', encoding='utf-8', newline='').write(text.replace('\n', '\r\n') if crlf else text)


def _restore(crlf):
    _write(io.open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)


def main():
    revert = '--revert' in sys.argv
    text, crlf = _read()
    if revert:
        if not os.path.exists(BAK):
            print('no backup at', BAK)
            return 1
        _write(io.open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        chk, _c = _read()
        print('reverted; pass-214 marker surviving: OBJVAR_KIND=%s object_variables=%s; this pass markers left: %s'
              % ('OBJVAR_KIND' in chk, 'def object_variables' in chk, [mk for mk in MARKERS if mk in chk]))
        return 0
    for mk in MARKERS:
        if mk in text:
            print('already applied (%s)' % mk)
            return 1
    for i, (before, after, want) in enumerate(HUNKS):
        n = text.count(before)
        print('hunk %d anchor found %d time(s) (want %d)' % (i, n, want))
        if n != want:
            return 1
    io.open(BAK, 'w', encoding='utf-8', newline='').write(text.replace('\n', '\r\n') if crlf else text)
    for before, after, want in HUNKS:
        if want == 0:
            continue
        text = text.replace(before, after, 1)
    _write(text, crlf)
    r = subprocess.run([sys.executable, '-m', 'py_compile', TARGET], capture_output=True, text=True)
    if r.returncode:
        print('py_compile FAILED, restoring\n', r.stderr[-1500:])
        _restore(crlf)
        return 1
    # KNOWN ANSWER on the shipped file: the class this pass is about must gain fields, and a class NOT on the list
    # must gain none. Asked through the copied module so the oracle is the real one.
    sys.path.insert(0, HERE)
    os.environ['PNX_OBJVAR_PROMOTE_CLASSES'] = 'XiSkeletonActor'
    out = subprocess.run([sys.executable, TARGET, '--out', os.path.join(HERE, 'fields_promote216.csv'),
                          '--objectvars', os.path.join(HERE, 'objectvars_promote216.csv')],
                         cwd=ROOT, capture_output=True, text=True, encoding='utf-8', errors='replace')
    if out.returncode != 0:
        print('miner failed under the rule, restoring\n', (out.stderr or '')[-1200:])
        _restore(crlf)
        return 1
    import csv as _csv
    prom = [r for r in _csv.DictReader(io.open(os.path.join(HERE, 'fields_promote216.csv'),
                                               encoding='utf-8', errors='replace'))
            if (r['kinds_seen'] or '').startswith('promoted-objectvar:')]
    byc = {}
    for r in prom:
        byc.setdefault(r['class'], set()).add(r['offset'])
    print('known answer: promoted rows %d across %d classes; XiSkeletonActor offsets %d'
          % (len(prom), len(byc), len(byc.get('XiSkeletonActor', ()))))
    if not byc.get('XiSkeletonActor'):
        print('KNOWN ANSWER FAILED - the class this pass is about gained no field; not applying')
        _restore(crlf)
        return 1
    if len(byc) != 1:
        print('the class list did not hold: promoted outside it: %s' % sorted(set(byc) - {'XiSkeletonActor'}))
        _restore(crlf)
        return 1
    print('applied pass 216 promotion (XiSkeletonActor %d fields)' % len(byc['XiSkeletonActor']))
    return 0


if __name__ == '__main__':
    sys.exit(main())
