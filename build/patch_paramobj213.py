r"""PASS 213 (Phase 4, step 1): mine the offsets a PARAMETER carries, so a class can be typed with evidence.

WHY THIS IS THE BLOCKER. Phase 4 step 1 says to type a class's untyped fields FIRST, with evidence. The ranking
(build/phase4census213.py, which shares tools/status.py's FIXED_ACCESS185 so the board and the census cannot
disagree) puts VCalibrate2 first: 572 fixed-offset sites in 21 units over 62 offsets, only 4 typed. The per-offset
probe (build/phase4why213.py) says the biggest ones are not refused, they are INVISIBLE - never proposed:

  0x0    19 units  300 sites   INVISIBLE      0xc    10 units  212 sites   INVISIBLE
  0xfc    4 units   71 sites   INVISIBLE       0x9c    2 units   64 sites   INVISIBLE

The reason is structural: mine_unit() mines accesses on `self` only (SELF_ACC at :61 is
`(rd8|rd16|...)\\(self(+N)?`), and these objects arrive as declared PARAMETERS -

    uint32_t cow_fn_10026eb0(Guest* g, uint32_t dest, uint32_t src)
    {
        g->edx = rd32(src);        wr32(dest, g->edx);
        g->edx = rd32(src + 4u);   wr32(dest + 4u, g->edx);
        g->eax = rd32(src + 8u);   wr32(dest + 8u, g->eax);

so no offset is proposed through them, and the station (which types every non-self parameter uint32_t at
tools/nativeize.py:6131-6134) emits `xi_ld32(XI_PTR(unsigned char *, src) + (0))`.

WHY STEP 1 COMES FIRST (verified, not assumed). Typing the parameter as `struct VCalibrate2 *` BEFORE the fields
exist makes deref() answer 'offset 0x.. not typed on VCalibrate2' and the unit REFUSES to render - worse than
today. And step 1 alone is drift-safe: `src/native/XiZone/XiZone_fn_1009f410_1009f410.c` still emits
`xi_st32(XI_PTR(unsigned char *, puVar2) + (0), ...)` even though 0x0 IS typed on XiZone, because puVar2 is an
integer and no layout lookup happens. So adding fields changes renders only where the station already asks the
layout, which is what the control measures.

THE RULE, fail closed, no invented offset:
  * a parameter is considered only if it is declared as a PLAIN INTEGER (a float or an existing pointer is left to
    its own rules) and is not g/self/this/argN/paramN;
  * ANCHOR: at least one offset reached through that parameter is ALREADY a declared field of the class the unit
    is filed under - that is the evidence that this parameter addresses an object of this class;
  * then the OTHER offsets reached through the same parameter are candidate fields of that class, and any offset
    above FAR_CEILING is refused outright;
  * CORROBORATION: at least PNX_PARAM_MIN_UNITS (default 2) DISTINCT units must reach that offset that way, the
    same idea as the FAR_MIN_UNITS policy the file already applies to far offsets. One row's habit is not a field;
  * the KIND and width decision is left to the file's EXISTING kind_of()/kinds_seen() policy, and pass 71's carry
    rule still wins on an existing (class, offset) row, so this widens what is CONSIDERED without re-typing
    anything. PNX_PARAM_OBJ=0 restores the pre-pass behaviour word for word (the control arm).

Measured population (build/ptrparams213b.py): 157 candidate offsets, 87 of them NEW (not typed today) across 50
classes; the classes with most are XiZone 23 (20 new), CMoProcessor 16 (15 new, 26 units), VCalibrate2 12 (9 new,
8 units). The first version of that probe reported ZERO on a case I could read by eye, for two of its own bugs:
it required every offset to be typed before it would believe the parameter (circular - the untyped offsets are
what we are typing), and a lazy `[^;]*?(\\w+)[^;]*?` captured the TYPE inside XI_PTR ('unsigned') instead of the
base variable. Both are fixed here and recorded so nobody re-derives them.
"""
import os
import py_compile
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'mine_fields.py')
BAK = TARGET + '.bak213'

PATTERNS_ANCHOR = "ENTRY_IN_NAME = re.compile(r'cow_(?:fn_|lift_)?([0-9a-f]{8})\\b')"
PATTERNS_AFTER = PATTERNS_ANCHOR + """
# PASS 213 (Phase 4, step 1): an object that arrives as a PARAMETER. mine_unit() only mined accesses on `self`,
# so the offsets reached through a parameter were never PROPOSED - neither typed nor listed in UNKNOWN.csv, just
# missing - which is why VCalibrate2's biggest offsets (0x0 across 19 units, 0xc across 10) are invisible.
# PNX_PARAM_OBJ=0 restores the pre-pass behaviour; PNX_PARAM_MIN_UNITS is the corroboration bar, the same idea as
# FAR_MIN_UNITS above.
PARAM_OBJ_ON = (os.environ.get('PNX_PARAM_OBJ') or '1') != '0'
PARAM_MIN_UNITS = int(os.environ.get('PNX_PARAM_MIN_UNITS', '2'))
PARAM_DECL_INT = re.compile(r'\\b(?:uint32_t|unsigned\\s+int|u32|CowU32)\\s+(\\w+)\\b')
PARAM_ACCESS = re.compile(r'\\b(%s)\\(\\s*([A-Za-z_]\\w*)((?:\\s*[-+]\\s*(?:0x[0-9a-fA-F]+|\\d+)u?)?)\\s*[,)]'
                          % OP_ALTS)
_PARAM_SKIP = ('g', 'self', 'this')"""

FN_ANCHOR = "def mine_unit(txt):"
FN_AFTER = '''class_param_cache = {}


def class_param_objects(txt, typed_offsets):
    """Offsets reached through a PARAMETER of this unit, anchored on the class's own declared fields.

    Returns ({offset:int: rec}, {param: [offsets]}) or (None, None). Fail closed everywhere: no parameter
    declaration, no anchor (an offset this class already has), an offset above FAR_CEILING, or an integer-typed
    parameter that is never used as a base. The kinds/width decision is left to the caller's existing policy, and
    corroboration across units is applied there too - this function only widens what is CONSIDERED.
    """
    if not PARAM_OBJ_ON:
        return None, None
    body = txt.split('/* COW_ADAPTER BEGIN')[0]
    m = re.search(r'\\bcow_fn_[0-9a-f]{8}\\s*\\(([^)]*)\\)', body)
    if not m:
        return None, None
    names = set()
    for pm in PARAM_DECL_INT.finditer(m.group(1)):
        n = pm.group(1)
        if n in _PARAM_SKIP or n.startswith('arg') or n.startswith('param'):
            continue
        names.add(n)
    if not names:
        return None, None
    seen = {}
    for mm in PARAM_ACCESS.finditer(body):
        n, off = mm.group(2), offset_of(mm.group(3))
        if n not in names or off is None or off < 0 or off > FAR_CEILING:
            continue
        seen.setdefault(n, {})[off] = mm.group(1)
    if not seen:
        return None, None
    anchor = {o for o in (typed_offsets or set())}
    acc = {}
    per_param = {}
    for n, offs in seen.items():
        # ANCHOR: this parameter must hit at least one offset the class ALREADY has, or the claim 'this parameter
        # addresses an object of this class' is a guess and Phase 4 says list it, never guess it.
        if not (set(offs) & anchor):
            continue
        per_param[n] = sorted(offs)
        for off, op in offs.items():
            rec = acc.setdefault(off, {'widths': set(), 'addr': False, 'float': False,
                                       'arith': False, 'vtable': False, 'ops': set(),
                                       'arith_ops': set(), 'arith_cmp': False,
                                       'param_object': n})
            rec['widths'].add(OPS.get(op, 4))
            rec['ops'].add(op)
            rec['far'] = off > FAR_FLOOR
            if op in FLOAT_OPS:
                rec['float'] = True
    if not acc:
        return None, None
    return acc, per_param


def mine_unit(txt):'''

SEED_ANCHOR = "    mined = {}          # (class_norm, offset) -> record\n"
SEED_AFTER = ("    mined = {}          # (class_norm, offset) -> record\n"
              "    param_seen = {}     # (class_norm, offset) -> the units that reached it through a parameter\n")

TYPED_ANCHOR = "    mined = {}          # (class_norm, offset) -> record\n"
TYPED_AFTER = ("    # PASS 213: the anchor set. What the class already declares is what licenses calling a\n"
               "    # parameter's offset a field of that class, so it is read from the carried decisions below\n"
               "    # (PRIOR_FIELDS) rather than from this run's admissions.\n"
               "    _anchor_by_class = {}\n"
               "    if PARAM_OBJ_ON and os.path.exists(os.path.join(ROOT, 'types', 'fields.csv')):\n"
               "        with open(os.path.join(ROOT, 'types', 'fields.csv'), encoding='utf-8', newline='') as _ah:\n"
               "            for _ar in csv.DictReader(_ah):\n"
               "                _ac, _ao = (_ar.get('class') or ''), (_ar.get('offset') or '')\n"
               "                if _ac and _ao and _ar.get('kind') in ('pointer', 'float', 'int', 'subobject'):\n"
               "                    try:\n"
               "                        _anchor_by_class.setdefault(norm_class(_ac), set()).add(int(_ao, 16))\n"
               "                    except ValueError:\n"
               "                        pass\n"
               + SEED_AFTER)

CALLER_ANCHOR = """        acc, nbinds = mine_unit(txt)
        if not acc:
            stats['class_but_no_self_fields'] += 1
            continue
"""
CALLER_AFTER = """        acc, nbinds = mine_unit(txt)
        # PASS 213: also mine the offsets reached through a PARAMETER of a unit filed under this class. It runs
        # even when mine_unit found nothing, because a unit whose object arrives as an argument (a copy or an
        # assign, like VCalibrate2's) has no `self` binding at all and used to be counted as
        # 'class_but_no_self_fields'.
        pacc, _pp = (class_param_objects(txt, _anchor_by_class.get(norm_class(cls), set()))
                     if PARAM_OBJ_ON else (None, None))
        if not acc and not pacc:
            stats['class_but_no_self_fields'] += 1
            continue
        if pacc:
            stats['param_object_units'] += 1
        if not acc:
            acc = {}
        nbinds = nbinds or 0
"""

MERGE_ANCHOR = """        for off, rec in acc.items():
            key = (norm_class(cls), off)
            tgt = mined.setdefault(key, {"""
MERGE_AFTER = """        for off, rec in dict(list(acc.items()) + list((pacc or {}).items())).items():
            key = (norm_class(cls), off)
            # PASS 213: a parameter-derived offset needs corroboration across units before it counts, because a
            # parameter - unlike `self` - is not claimed to be this class by anything but the code's own use.
            if rec.get('param_object'):
                _ps = param_seen.setdefault(key, set())
                _ps.add(fn)
                if len(_ps) < PARAM_MIN_UNITS:
                    stats['param_rejected_uncorroborated'] += 1
                    continue
                stats['param_admitted'] += 1
            tgt = mined.setdefault(key, {"""

HUNKS = [(PATTERNS_ANCHOR, PATTERNS_AFTER, 1),
         (FN_ANCHOR, FN_AFTER, 1),
         (TYPED_ANCHOR, TYPED_AFTER, 1),
         (CALLER_ANCHOR, CALLER_AFTER, 1),
         (MERGE_ANCHOR, MERGE_AFTER, 1)]
MARKERS = ('def class_param_objects', 'PNX_PARAM_OBJ', 'param_seen', 'param_admitted', '_anchor_by_class')


def _nl(text, block):
    if '\r\n' in text:
        return block.replace('\n', '\r\n')
    return block


def main():
    revert = '--revert' in sys.argv
    text = open(TARGET, encoding='utf-8', newline='').read()
    if revert:
        if not os.path.exists(BAK):
            print('no backup at', BAK)
            return 1
        open(TARGET, 'w', encoding='utf-8', newline='').write(open(BAK, encoding='utf-8', newline='').read())
        print('reverted; later markers surviving: PNX_PARAM_SELF=%s PNX_NO_CARRY=%s FAR_MIN_UNITS=%s'
              % ('PNX_PARAM_SELF' in text, 'PNX_NO_CARRY' in text, 'FAR_MIN_UNITS' in text))
        return 0
    for mk in MARKERS:
        if mk in text:
            print('already applied (%s)' % mk)
            return 0
    work = text
    for i, (before, after, want) in enumerate(HUNKS):
        block = _nl(work, before)
        n = work.count(block)
        print('hunk %d anchor found %d time(s) (want %d)' % (i, n, want))
        if n != want:
            return 1
    open(BAK, 'w', encoding='utf-8', newline='').write(text)
    for before, after, _w in HUNKS:
        work = work.replace(_nl(work, before), _nl(work, after), 1)
    # gate order (the pass-209 lesson): write, compile what is ON DISK, then import and ask a KNOWN ANSWER.
    open(TARGET, 'w', encoding='utf-8', newline='').write(work)
    try:
        py_compile.compile(TARGET, doraise=True)
    except Exception as exc:                                    # noqa: BLE001
        open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        print('py_compile failed on the text WRITTEN, restored:', exc)
        return 1
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    try:
        for m in ('mine_fields',):
            sys.modules.pop(m, None)
        import mine_fields as MF
        import io as _io
        p = os.path.join(MF.LIFTED, 'cow_10026eb0.c')
        txt = _io.open(p, encoding='utf-8', errors='replace').read()
        # KNOWN ANSWER. This is VCalibrate2's copy routine: it has NO `self` binding (the object arrives as
        # `dest` and `src`), so the old miner found nothing for it, while 0x8 IS a declared VCalibrate2 field -
        # the anchor that authorises 0x0 and 0x4 through the same parameters.
        self_acc, nb = MF.mine_unit(txt)
        print('known answer cow_10026eb0: mine_unit self-binds=%d offsets=%s'
              % (nb, sorted(self_acc or {})))
        if self_acc:
            raise AssertionError('this row was supposed to have no self binding - the anchor is not what I think')
        acc2, per2 = MF.class_param_objects(txt, {8})
        got = sorted(acc2 or {})
        print('  class_param_objects anchored on {0x8} -> offsets=%s params=%s'
              % (['0x%x' % g for g in got], per2))
        if 0 not in got or 4 not in got:
            raise AssertionError('the known-answer offsets 0x0/0x4 were not mined')
        if not all(isinstance(g, int) for g in got):
            raise AssertionError('offsets must be ints to match the (class, offset) keys this file uses')
        acc3, _p3 = MF.class_param_objects(txt, set())
        if acc3:
            raise AssertionError('with no anchor it still mined - the guard is not fail-closed')
        os.environ['PNX_PARAM_OBJ'] = '0'
        for m in ('mine_fields',):
            sys.modules.pop(m, None)
        import mine_fields as MF0
        acc4, _p4 = MF0.class_param_objects(txt, {8})
        if acc4:
            raise AssertionError('PNX_PARAM_OBJ=0 did not restore the pre-pass behaviour')
    except Exception as exc:                                    # noqa: BLE001
        open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        print('import / known-answer gate failed, restored:', repr(exc))
        return 1
    print('applied pass 213 parameter-object mining (%d -> %d chars)' % (len(text), len(work)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
