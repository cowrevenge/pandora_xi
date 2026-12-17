r"""Pass 226: let the reference stub marshal the Guest STATE a callee declares, not just its registers.

WHY. In the biggest failed cell (`why=fault, clean=0`, 717 rows) the shipping stub decision refuses callees for one
named reason over and over: `parameter in_fswx is outside the vocabulary` (44 callees), and the same for in_df (22),
in_af (9), in_zf (5), in_cf (3). Those names are not foreign - they are THIS generator's own spelling. The shim the
station writes for the caller already says `const uint32_t in_df = g->df;` and `const uint32_t in_fswx = g->fswx;`,
so the caller hands the callee a value it took out of Guest. The stub reads the fact backwards: before calling the
vendor's proven version it writes g-><field> = (uint32_t)<param>. That is pass 221's mechanism for registers
(`g->ecx = (uint32_t)param_1;`), generalised over the state the Guest struct actually has.

AUTHORITY, read not remembered: the field list is parsed from the read-only vendor `runtime/guest.h`, keeping only
SCALAR members (uint8/16/32/64), so `st[8]`, `mm[8]` and `xmm[8]` stay refused - writing an array by assignment is a
type error, and a rule that guesses the shape of guest state is how a wrong verdict starts to look like a real one.
If the header cannot be parsed the set is EMPTY and the rule is inert: measured availability, not a remembered list.

FAIL CLOSED everywhere else: an `in_<name>` that is not a scalar Guest field (in_st, in_eip, in_bogus) still refuses
with the sentence it used before; a non-integer ctype still refuses; two claims of the same field collapse to one
assignment (the pass-221 duplicate rule). PNX_STUB_STATEIN226=0 restores the pre-pass behaviour word for word.

Usage: python build\patch_statein226.py [--apply] [--revert] [--status]
"""
import importlib
import io
import os
import py_compile
import shutil
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'judge_stubs.py')
BAK = TARGET + '.bak226'

OLD_HEAD = """GPR = ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp')
RET_OK = ('void', 'u32', 'u8', 'u16')
MAX_WORDS = 16                      # COW_CALL_MAX_ARGS in vendor layout/cow_call.h
"""

NEW_HEAD = """GPR = ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp')
RET_OK = ('void', 'u32', 'u8', 'u16')
MAX_WORDS = 16                      # COW_CALL_MAX_ARGS in vendor layout/cow_call.h

# PASS 226: the guest state a reference stub may marshal, read out of the read-only vendor Guest struct.
STUB_STATE_IN226 = (os.environ.get('PNX_STUB_STATEIN226') or '1').strip().lower() in ('1', 'on', 'yes', 'true')
_GUEST_H = os.path.join(os.environ.get('COW_VENDOR_WORKING')
                        or r'D:\\Projects\\ffxi_disassembly\\Cow_kuluu_xi_anything', 'runtime', 'guest.h')
_GUEST_SCALAR226_CACHE = None


def guest_scalar_fields():
    \"\"\"Scalar member names of `typedef struct { ... } Guest;`, or an empty set.

    Arrays are excluded on purpose: `st[8]`, `mm[8]`, `xmm[8]` cannot be handed by assignment, and a stub that
    guessed their shape would produce a verdict that looks real and is not. Comments are stripped first because
    guest.h puts braces in prose, and the parse takes the LAST '} Guest;' whose body has a stack pointer, because
    '} GuestXmm;' also starts with '} Guest'.
    \"\"\"
    global _GUEST_SCALAR226_CACHE
    if _GUEST_SCALAR226_CACHE is not None:
        return _GUEST_SCALAR226_CACHE
    fields = set()
    try:
        raw = open(_GUEST_H, encoding='utf-8', errors='replace').read()
        txt = re.sub(r'/\\*.*?\\*/', '', raw, flags=re.S)
        txt = re.sub(r'//[^\\n]*', '', txt)
        block = ''
        for m in re.finditer(r'\\}\\s*Guest\\s*;', txt):
            i = txt.rfind('typedef struct', 0, m.start())
            if i < 0:
                continue
            cand = txt[txt.find('{', i):m.start()]
            if 'esp' in cand and len(cand) > len(block):
                block = cand
        for m in re.finditer(r'\\b(?:uint8_t|uint16_t|uint32_t|uint64_t|int8_t|int16_t|int32_t|int64_t'
                             r'|unsigned|signed|bool)\\s+([\\w,\\s]+?)\\s*;', block):
            for nm in m.group(1).split(','):
                nm = nm.strip()
                if re.fullmatch(r'[A-Za-z_]\\w*', nm or ''):
                    fields.add(nm)
    except OSError:
        fields = set()
    fields -= set(GPR) | {'esp', 'eip'}    # registers have their own path; esp/eip belong to the helper's frame, and a
    # stub that wrote g->esp would corrupt the very frame the vendor call is standing in (pass 221 owns that rule)
    if len(fields) < 12:                     # a struct with registers and flags cannot be this small
        fields = set()                       # fail closed: an unavailable authority is not a licence to guess
    _GUEST_SCALAR226_CACHE = frozenset(fields)
    return _GUEST_SCALAR226_CACHE


_STATE_RE = re.compile(r'in_(\\w+)$')
"""

OLD_CLASSIFY = """    words, reg_in, reg_out, self_name = [], [], [], None
    ecx_from = None
    for (ctype, pname) in params:
        pointer = ctype.endswith('*')
"""
NEW_CLASSIFY = """    words, reg_in, reg_out, self_name = [], [], [], None
    state_in = []                                 # PASS 226: in_<scalar Guest field>
    ecx_from = None
    for (ctype, pname) in params:
        pointer = ctype.endswith('*')
"""

OLD_RETURN_OK = """        if pname == 'pnx_entry':
            # NOT guest state: our own harness parameter, which the station adds so a block-entry unit knows the
            # entry it models. The ORIGINAL at that address never takes it, so the stub drops it - that is the
            # faithful reading, not a guess.
"""
NEW_RETURN_OK = """        ms = _STATE_RE.match(pname)
        if STUB_STATE_IN226 and ms and ms.group(1) in guest_scalar_fields():
            # PASS 226: the caller's own shim says `const uint32_t in_df = g->df;`, so this parameter IS a value the
            # caller took out of Guest. The stub reads the fact backwards and writes it before the vendor call.
            if not _is_int_type(ctype):
                return None, '%s is %s' % (pname, ctype)
            if any(f == ms.group(1) for (f, _n) in state_in):
                continue                          # one assignment per field; first claimant wins (pass 221's rule)
            state_in.append((ms.group(1), pname))
            continue
        if pname == 'pnx_entry':
            # NOT guest state: our own harness parameter, which the station adds so a block-entry unit knows the
            # entry it models. The ORIGINAL at that address never takes it, so the stub drops it - that is the
            # faithful reading, not a guess.
"""

OLD_CLOSE = """        m = re.fullmatch(r'(?:in|machine)_(%s)' % '|'.join(GPR), pname)
"""
NEW_CLOSE = """        m = re.fullmatch(r'(?:in|machine)_(%s)' % '|'.join(GPR), pname)
"""

MARKERS = ['STUB_STATE_IN226 = (os.environ.get(', 'def guest_scalar_fields():', 'state_in = []',
           'state_in.append((ms.group(1), pname))', 'if STUB_STATE_IN226 and ms and ms.group(1) in guest_scalar_fields():']


def _read():
    return io.open(TARGET, encoding='utf-8', newline='').read().replace('\r\n', '\n')


def _write(t):
    io.open(TARGET, 'w', encoding='utf-8', newline='\n').write(t)


HUNKS = [(OLD_HEAD, NEW_HEAD, 1), (OLD_CLASSIFY, NEW_CLASSIFY, 1), (OLD_RETURN_OK, NEW_RETURN_OK, 1)]


def main():
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            print('no .bak226')
            return 1
        shutil.copyfile(BAK, TARGET)
        t = _read()
        left = [m for m in MARKERS if m in t]
        print('reverted tools/judge_stubs.py; markers left: %s' % left)
        for other in ('PNX_STUB_READWRITE', 'PNX_STUB_ADAPTER_ARGS221', 'STUB_SEAM222'):
            print('  later rule still present: %s -> %s' % (other, 'yes' if other in t else 'NO'))
        return 0

    t = _read()
    if '--status' in sys.argv:
        for m in MARKERS:
            print('  %-6s %s' % ('IN' if m in t else 'out', m[:70]))
        return 0
    if all(m in t for m in MARKERS):
        print('already applied')
        return 0
    for i, (before, after, count) in enumerate(HUNKS):
        found = t.count(before)
        if found != count:
            print('hunk %d anchor found %d time(s), want %d - the file is not what I think' % (i, found, count))
            print('  anchor: %r' % before[:80])
            return 1
    if not os.path.exists(BAK):
        shutil.copyfile(TARGET, BAK)
        print('backed up -> tools/judge_stubs.py.bak226')
    for (before, after, count) in HUNKS:
        t = t.replace(before, after)
    for m in MARKERS:
        if m not in t:
            print('MARKER MISSING: %s' % m[:70])
            return 1

    # stub_for must USE state_in: add the writes next to pass 221's register writes, and return the tuple.
    # Do this after the marker check so a slip here cannot leave a half-patched file: it is applied to `t` too.
    a1 = "    (words, reg_in, reg_out, self_name) = cls\n"
    b1 = "    (words, reg_in, reg_out, self_name, state_in) = cls\n"
    if t.count(a1) != 1:
        print('stub_for unpack anchor found %d time(s), want 1' % t.count(a1))
        return 1
    t = t.replace(a1, b1)
    a2 = """    cleanup = cleanup_bytes(entry)
    if cleanup is None:
        return None, 'no rt_return cleanup in the shim'
"""
    b2 = """    # PASS 226: the caller handed the callee a value it read out of Guest, so the stub must restore that state
    # before the vendor call. Record the claim here; the write itself goes in the same loop as pass 221's register
    # writes (that loop is where `lines` exists - appending here would be a NameError at the first stub built).
    for (_fld, _pn) in (state_in or []):
        supplied.add(_fld)
    cleanup = cleanup_bytes(entry)
    if cleanup is None:
        return None, 'no rt_return cleanup in the shim'
"""
    if t.count(a2) != 1:
        print('cleanup anchor found %d time(s), want 1' % t.count(a2))
        return 1
    t = t.replace(a2, b2)
    a4 = "    for (regname, pname) in (list(reg_in) + list(extra_reg_in)):\n"
    b4 = "    for (regname, pname) in (list(reg_in) + list(extra_reg_in) + list(state_in or [])):\n"
    if t.count(a4) != 1:
        print('the register-write loop anchor found %d time(s), want 1 - inspect the file before trusting this'
              % t.count(a4))
        return 1
    t = t.replace(a4, b4)
    if 'lines = [' not in t:
        print('cannot see where the stub body lines are built - check by hand before shipping')
        return 1
    # classify() must RETURN the fifth element
    a3 = "    return (words, reg_in, reg_out, self_name), None\n"
    if t.count(a3) == 1:
        t = t.replace(a3, "    return (words, reg_in, reg_out, self_name, state_in), None\n")
    else:
        print('classify success-return anchor found %d time(s) - inspect before trusting' % t.count(a3))
        return 1
    _write(t)
    try:
        py_compile.compile(TARGET, doraise=True)
    except Exception as ex:                                        # noqa: BLE002
        print('py_compile FAILED (%r) - restoring' % ex)
        shutil.copyfile(BAK, TARGET)
        return 1

    # IMPORT GATE + KNOWN ANSWERS on the text that is on disk.
    code = (
        "import os, sys\n"
        "sys.path.insert(0, os.path.join(r'%s','tools'))\n"
        "import judge_stubs as S\n"
        "f = sorted(S.guest_scalar_fields())\n"
        "print('guest scalar fields:', len(f), f)\n"
        "need = {'cf','pf','af','zf','sf','of','df','fswx','fcw','mxcsr','top','fs_base'}\n"
        "print('KNOWN ANSWER the flags and x87 control words are present:', need <= set(f))\n"
        "print('KNOWN ANSWER arrays are excluded (st/mm/xmm):', not ({'st','mm','xmm'} & set(f)))\n"
        "print('KNOWN ANSWER registers are left to their own path:', not ({'eax','esp'} & set(f)))\n"
        "r1 = S.classify([('uint32_t','in_fswx'),('uint32_t','in_df')])\n"
        "print('KNOWN ANSWER in_fswx/in_df now classify (no refusal):', r1[0] is not None and r1[1] is None, r1)\n"
        "S.STUB_STATE_IN226 = False\n"
        "S._GUEST_SCALAR226_CACHE = None\n"
        "r2 = S.classify([('uint32_t','in_fswx'),('uint32_t','in_df')])\n"
        "print('KNOWN ANSWER with the switch off it still refuses:', r2[0] is None and 'vocabulary' in str(r2[1]), r2)\n"
        "S.STUB_STATE_IN226 = True\n"
        "r3 = S.classify([('uint32_t','in_st'),('uint32_t','in_eip'),('uint32_t','in_bogus')])\n"
        "print('KNOWN ANSWER a name that is not scalar Guest state still says NO:', r3[0] is None, r3[1])\n"
        "r4 = S.classify([('float','in_fswx')])\n"
        "print('KNOWN ANSWER a non-integer ctype still says NO:', r4[0] is None, r4[1])\n"
        % ROOT
    )
    r = subprocess.run([sys.executable, '-c', code], cwd=ROOT, capture_output=True, text=True)
    print(r.stdout.strip())
    need = ['the flags and x87 control words are present: True',
            'arrays are excluded (st/mm/xmm): True',
            'registers are left to their own path: True',
            'in_fswx/in_df now classify (no refusal): True',
            'with the switch off it still refuses: True',
            'a name that is not scalar Guest state still says NO: True',
            'a non-integer ctype still says NO: True']
    if r.returncode != 0 or any(k not in r.stdout for k in need):
        print('KNOWN-ANSWER GATE FAILED - restoring')
        print(r.stderr[-1200:])
        shutil.copyfile(BAK, TARGET)
        return 1
    print('APPLIED: the reference stub marshals scalar Guest state; py_compile clean; 7 known answers hold')
    return 0


if __name__ == '__main__':
    sys.exit(main())
