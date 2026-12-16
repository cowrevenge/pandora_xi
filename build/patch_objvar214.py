r"""PASS 214 (Phase 4): list the offsets that are reachable only through an OBJECT VARIABLE.

THE PROBLEM THIS RULE SOLVES (measured, pass 213, build/phase4why213.py)
    tools/mine_fields.py mines accesses on the literal name `self` (SELF_ACC at :61). The vendor lifts
    frequently keep the object in a REGISTER LOCAL instead (vendor .../src/lifted/cow_1017ac40.c:
        t1 = cow_stdcall(g, COW_IMG(0x101747f0u), 1, arg1);   edi = t1;
        if (rd32(edi + 0xd8u) != 0u)  edx = rd32(edi + 0xd8u);
        wr8(edi + 0xf0u, (uint8_t)arg2);
    ) so on VCalibrate2 the class's busiest offsets - 0x0 (19 units, 300 sites), 0xc (10 units, 212 sites),
    0xfc, 0x9c - are INVISIBLE: they are never proposed, so they are not even listed unknowns. Phase 4 needs
    them visible before any of them can be typed with evidence.

WHAT THIS RULE DOES: LIST, NOT TYPE
    A row is emitted with kind `objectvar`, and it goes to its OWN file (types/OBJECTVARS.csv), NOT to
    types/fields.csv. That placement is a measured decision, not a convenience: the first version of this pass
    wrote the rows into fields.csv and the control - which runs the REAL tools/gen_classes.py on both versions -
    caught types/classes.h and types/check32.c MOVING. build/ctk214.py named the mechanism: the generator does
    not read fields.csv only to emit members, it also feeds the pass-178/139 recovered-union machinery, and
    three new CTkMenuMng rows (0x6e, 0x6f, 0x70) made it re-emit `uint32_t field_0x6c` as `uint16_t field_0x6c`
    with different padding. A LISTING must not change struct layout - Phase 4 says so explicitly - so the listed
    unknowns now live where the generator never looks. The layout claim becomes structural (the generator's
    input does not change at all) instead of something to hope the generator ignores.

WHAT COUNTS AS AN OBJECT VARIABLE (fail closed; no evidence, no variable, no rows)
    A   the variable is bound from `self`, or from a load whose base is `self`;
    B   the variable is the first argument handed to a cow_thiscall / cow_bridge / cow_call_regs / cow_fastcall
        whose target is a function of THIS class (that slot is the callee's object);
    C   the variable is assigned the result of a call to a function of THIS class.
    The callee's class is asked of the file's OWN authority - class_of() - and memoised, never re-implemented.
    Without that knowledge the rule says nothing: measured on cow_1017ac40.c with class knowledge removed,
    `edi = t1` yields NO proven object variable, which is the correct answer.

THE GUARD (so one unit's quirk cannot list a class's memory)
    An offset is listed only when at least OBJVAR_MIN_UNITS (default 2) DISTINCT units of the class reach it
    through a proven object variable, and only when the class does not already declare it. Raising the bar to
    999 in the control drops the output to zero, which proves the guard is the thing doing the work.

Switches: PNX_OBJVAR_UNKNOWN=0 restores today's behaviour exactly. PNX_OBJVAR_MIN_UNITS sets the bar.
NOTE ON STRING DELIMITERS: the inserted blocks contain docstrings, so they are held in triple-SINGLE-quoted raw
strings. An earlier draft nested a triple-double docstring inside a triple-double string and died at import.
"""
import csv
import io
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
TARGET = os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), 'tools', 'mine_fields.py')
BAK = TARGET + '.bak214'

# ---- hunk 0: the accumulator and the memoised callee-class oracle --------------------------------------
A0 = "    mined = {}          # (class_norm, offset) -> record\n    stats = collections.Counter()\n"
B0 = '''    mined = {}          # (class_norm, offset) -> record
    objvar = {}         # PASS 214: (class_norm, offset) -> {'class':, 'fns':, 'ops':, 'evid':}
    stats = collections.Counter()
    _cls214_cache = {}

    def _cls214(a214):
        # The class of a CALL TARGET, for the object-variable rule's evidence B and C. class_of() below is this
        # file's own authority for it, so it is asked and memoised - never re-implemented here.
        c214 = _cls214_cache.get(a214)
        if c214 is None:
            c214 = class_of(a214)[0] or ''
            _cls214_cache[a214] = c214
        return c214
'''

# ---- hunk 1: the rule's constants and the proof function ------------------------------------------------
A1 = "SELF_ACC = re.compile("
B1 = '''# PASS 214 (Phase 4): the offsets only reachable through an OBJECT VARIABLE - a register local the lift uses as
# the object, which SELF_ACC cannot see because it follows the literal name `self`. See the patch script's
# docstring for the measurement that put these rows in their OWN file instead of types/fields.csv: feeding them
# to the generator moved a struct member through the pass-178 recovered-union machinery, and a listing must not
# change struct layout. kind `objectvar` is therefore never a decided kind.
OBJVAR_ON = (os.environ.get('PNX_OBJVAR_UNKNOWN') or '1') != '0'
OBJVAR_MIN_UNITS = int(os.environ.get('PNX_OBJVAR_MIN_UNITS', '2'))
OBJVAR_KIND = 'objectvar'
OBJVAR_DEFAULT = os.path.join(ROOT, 'types', 'OBJECTVARS.csv')
_OBJVAR_CALL = re.compile(r'\\b([A-Za-z_]\\w*)\\s*=\\s*(cow_thiscall|cow_bridge\\w*|cow_call_regs|cow_fastcall)'
                          r'\\s*\\(([^;]*)\\)\\s*;', re.S)
_OBJVAR_FROMSELF = re.compile(r'\\b([A-Za-z_]\\w*)\\s*=\\s*self\\s*;')
_OBJVAR_FROMSELFLOAD = re.compile(r'\\b([A-Za-z_]\\w*)\\s*=\\s*(?:rd8|rd16|rd32|rd64|rdf32|rdf64|rdf80)'
                                  r'\\(\\s*self\\b[^;]*\\)\\s*;')


def split_call_args(argtext):
    """Split a call's argument list on top-level commas (the station's own idiom, written once here so the
    object-variable evidence does not re-invent paren matching)."""
    out, depth, cur = [], 0, ''
    for ch in argtext:
        if ch == '(':
            depth += 1
            cur += ch
        elif ch == ')':
            depth -= 1
            cur += ch
        elif ch == ',' and depth == 0:
            out.append(cur.strip())
            cur = ''
        else:
            cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


def object_variables(body, cls_of, cls):
    """Prove which locals of this unit ARE an object of `cls`, and list the offsets taken off each.

    Returns {variable: ({offset: op}, [evidence letters])}. Fail closed: no evidence means no variable, and an
    offset reached only through an unproven variable is simply not reported. Evidence letters are recorded per
    variable so the listing can say WHY it believes the variable is an object.
    """
    prove = {}                      # variable -> set of evidence letters
    for m in _OBJVAR_FROMSELF.finditer(body):
        prove.setdefault(m.group(1), set()).add('A')
    for m in _OBJVAR_FROMSELFLOAD.finditer(body):
        prove.setdefault(m.group(1), set()).add('A')
    for m in _OBJVAR_CALL.finditer(body):
        dest, helper, argtext = m.group(1), m.group(2), m.group(3)
        args = split_call_args(argtext)
        if not args:
            continue
        tstart = 1 if args[0] == 'g' else 0        # these helpers take the Guest* first
        if tstart >= len(args):
            continue
        tgt = re.search(r'(?:COW_IMG\\(\\s*)?(0x[0-9a-fA-F]{5,10})', args[tstart])
        if not tgt:
            continue                                # a computed target is not a claim about its class
        c214 = cls_of(int(tgt.group(1), 16))
        if not c214 or norm_class(c214) != norm_class(cls):
            continue
        rest = args[tstart + 1:]
        if rest and re.fullmatch(r'[A-Za-z_]\\w*', rest[0]):
            prove.setdefault(rest[0], set()).add('B')   # the callee's object slot is an object
        if re.fullmatch(r'[A-Za-z_]\\w*', dest):
            prove.setdefault(dest, set()).add('C')       # the result of a call to one of ours
    out = {}
    for var in sorted(prove):
        hits = {}
        pat = re.compile(r'\\b(?:rd8|rd16|rd32|rd64|rdf32|rdf64|rdf80|wr8|wr16|wr32|wr64|wrf32|wrf64|wrf80)'
                         r'\\s*\\(\\s*' + re.escape(var) +
                         r'\\s*(?:([+-])\\s*(0x[0-9a-fA-F]+|\\d+)u?)?\\s*[,)]')
        for m in pat.finditer(body):
            off = int(m.group(2), 16) if m.group(2) else 0
            if m.group(1) == '-':
                off = -off
            hits[off] = m.group(0).split('(')[0].strip()
        if hits:
            out[var] = (hits, sorted(prove[var]))
    return out

''' + A1

# ---- hunk 2: a --objectvars path so the control can write scratch ---------------------------------------
A2 = "    ap.add_argument('--out', default=OUT)"
B2 = """    ap.add_argument('--out', default=OUT)
    ap.add_argument('--objectvars', default=OBJVAR_DEFAULT,
                    help='where to LIST the object-variable unknowns (pass 214; the generator never reads it)')
"""

# ---- hunk 3: collect the evidence while mining ------------------------------------------------------------
A3 = """        acc, nbinds = mine_unit(txt)
        if not acc:
            stats['class_but_no_self_fields'] += 1
            continue
"""
B3 = """        acc, nbinds = mine_unit(txt)
        # PASS 214 (Phase 4): list what only an OBJECT VARIABLE can show. It runs whether or not mine_unit found
        # anything, because the units that need it are exactly the ones whose object arrives in a register local.
        if OBJVAR_ON:
            _typed214 = {'0x%x' % o for (c0, o) in mined if c0 == norm_class(cls)}
            body214 = txt.split('/* COW_ADAPTER BEGIN')[0]
            for _n214, (_hits214, _ev214) in object_variables(body214, _cls214, cls).items():
                if _n214 == 'self':
                    continue                    # self-relative accesses are mine_unit's decided business
                for _off214, _op214 in _hits214.items():
                    if '0x%x' % _off214 in _typed214:
                        continue                # the class already declares it: typed, not unknown
                    if _off214 < 0 or _off214 > FAR_CEILING:
                        stats['objvar_rejected_outofrange'] += 1
                        continue                # a negative or absurd offset is a mis-read, not an unknown
                    r214 = objvar.setdefault((norm_class(cls), _off214),
                                             {'class': cls, 'fns': set(), 'ops': set(), 'evid': set()})
                    r214['fns'].add(m.group(1))
                    r214['ops'].add(_op214)
                    r214['evid'].update(_ev214)
        if not acc:
            stats['class_but_no_self_fields'] += 1
            continue
"""

# ---- hunk 4: write the LISTED unknowns to their own file ---------------------------------------------------
A4 = """        _far_admitted = set()
        for key in sorted(mined, key=lambda k: (k[0], k[1])):
"""
B4 = """        _far_admitted = set()
        # PASS 214: the LISTED unknowns go to their OWN file, which tools/gen_classes.py never opens. That is the
        # whole safety argument for this pass: types/fields.csv below is written exactly as it was before the rule
        # existed, so a listing cannot move the generated struct layout. (The first draft put these rows IN
        # fields.csv and the control caught CTkMenuMng field_0x6c re-emitted at another width - build/ctk214.py.)
        if OBJVAR_ON:
            _ov = args.objectvars
            _ovdir = os.path.dirname(_ov)
            if _ovdir:
                os.makedirs(_ovdir, exist_ok=True)
            _listed = []
            for key in sorted(objvar, key=lambda k: (k[0], k[1])):
                r214 = objvar[key]
                if len(r214['fns']) < OBJVAR_MIN_UNITS:
                    stats['objvar_rejected_uncorroborated'] += 1
                    continue
                if key in mined:
                    continue                    # a decided row for this offset wins; nothing to list
                _ws214 = sorted({OPS.get(o, 4) for o in r214['ops']})
                stats['objvar_listed'] += 1
                _listed.append([r214['class'], '0x%x' % key[1],
                                _ws214[0] if len(_ws214) == 1 else '',
                                OBJVAR_KIND, '.'.join(str(x) for x in _ws214),
                                len(r214['fns']), sorted(r214['fns'])[0],
                                'objectvar:%s|%s' % ('|'.join(sorted(r214['evid'])),
                                                     '|'.join(sorted(r214['ops']))),
                                'oracle|name'])
            with open(_ov, 'w', encoding='utf-8', newline='') as ofh:
                ow = csv.writer(ofh)
                ow.writerow(['class', 'offset', 'width', 'kind', 'widths_seen', 'units',
                             'example_fn', 'evidence', 'class_source'])
                ow.writerows(_listed)
            print('objectvar listed: %d rows -> %s' % (len(_listed), os.path.relpath(_ov, ROOT)))
        for key in sorted(mined, key=lambda k: (k[0], k[1])):
"""

HUNKS = [(A0, B0, 1), (A1, B1, 1), (A2, B2, 1), (A3, B3, 1), (A4, B4, 1)]
MARKERS = ('def object_variables', 'OBJVAR_KIND', 'objvar_listed', '--objectvars')


def _nl(text, block):
    if '\r\n' in text:
        return block.replace('\n', '\r\n')
    return block


def _restore(crlf):
    _write(io.open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)


def _read():
    # mine_fields.py is CRLF. Every anchor in this script is written with '\n', so matching has to happen on a
    # normalised copy and the file's own line endings have to be restored on the way out - otherwise a multi-line
    # anchor is 'found 0 time(s)' and the pass looks like the code moved.
    raw = io.open(TARGET, encoding='utf-8', newline='').read()
    crlf = '\r\n' in raw
    return raw.replace('\r\n', '\n'), crlf


def _write(text, crlf):
    io.open(TARGET, 'w', encoding='utf-8', newline='').write(
        text.replace('\n', '\r\n') if crlf else text)


def main():
    revert = '--revert' in sys.argv
    text, crlf = _read()
    if revert:
        if not os.path.exists(BAK):
            print('no backup at', BAK)
            return 1
        _write(io.open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        chk, _c = _read()
        print('reverted; later markers surviving: PNX_PARAM_SELF=%s PNX_NO_CARRY=%s FAR_MIN_UNITS=%s; '
              'this pass markers left: %s'
              % ('PNX_PARAM_SELF' in chk, 'PNX_NO_CARRY' in chk, 'FAR_MIN_UNITS' in chk,
                 [mk for mk in MARKERS if mk in chk]))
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
    _write(text, crlf)          # the backup holds the file as it was, byte for byte
    io.open(BAK, 'w', encoding='utf-8', newline='').write(open(TARGET, encoding='utf-8', newline='').read())
    _write(text, crlf)
    for before, after, _want in HUNKS:
        text = text.replace(before, _nl(text, after), 1)
    # gate 1: write to disk, then compile what is ON DISK
    _write(text, crlf)
    r = subprocess.run([sys.executable, '-m', 'py_compile', TARGET], capture_output=True, text=True)
    if r.returncode:
        print('py_compile FAILED, restoring\n', r.stderr[-1500:])
        _restore(crlf)
        return 1
    # gate 2: ask the SHIPPED miner a known question end to end. (An earlier draft called MF.class_of here and
    # died with AttributeError: class_of is defined INSIDE main(), so a gate that pokes internals is also a gate
    # that lies about what ships. Running the tool proves the rule, the oracle closure and the writer together.)
    _g_fields = os.path.join(HERE, 'gate_fields214.csv')
    _g_ov = os.path.join(HERE, 'gate_objectvars214.csv')
    os.environ['PNX_OBJVAR_UNKNOWN'] = '1'
    r2 = subprocess.run([sys.executable, TARGET, '--out', _g_fields, '--objectvars', _g_ov],
                        cwd=os.path.dirname(os.path.dirname(TARGET)), capture_output=True, text=True,
                        encoding='utf-8', errors='replace')
    if r2.returncode != 0:
        print('miner did not run under the rule, restoring\n', (r2.stderr or '')[-1500:])
        _restore(crlf)
        return 1
    _listed214 = set()
    if os.path.isfile(_g_ov):
        with io.open(_g_ov, encoding='utf-8', errors='replace') as _fh:
            for _row in csv.DictReader(_fh):
                _listed214.add((_row['class'], _row['offset']))
    print('known answer VCalibrate2: the shipped miner lists %d object-variable offsets; 0x0 listed = %s'
          % (sum(1 for k in _listed214 if k[0] == 'VCalibrate2'),
             ('VCalibrate2', '0x0') in _listed214))
    if ('VCalibrate2', '0x0') not in _listed214:
        print('KNOWN ANSWER FAILED - the class this pass is about lists nothing; not applying')
        _restore(crlf)
        return 1
    # and the listing must not be a decided kind anywhere in the miner own vocabulary
    _sys_path = os.path.dirname(TARGET)
    if _sys_path not in sys.path:
        sys.path.insert(0, _sys_path)
    for _m in ('mine_fields',):
        sys.modules.pop(_m, None)
    import mine_fields as MF
    if 'objectvar' in (MF.KNOWN_KINDS if hasattr(MF, 'KNOWN_KINDS') else ()) \
            or MF.OBJVAR_KIND in MF.SELF_ACC.pattern:
        print('objectvar would be a decided kind; not applying')
        _restore(crlf)
        return 1
    print('applied pass 214 object-variable listing')
    return 0


if __name__ == '__main__':
    sys.exit(main())
