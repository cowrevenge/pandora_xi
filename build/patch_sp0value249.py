"""Pass 249: give a unit its frame base as a VALUE - the guest esp - instead of a host buffer.

WHY (docs/WORKLOG.md pass 248, build/argswhat249.py): three cells share one root cause. nativeize.py:9488
hands every unit that keeps a frame its OWN HOST BUFFER,

    unsigned char pnx_frame[n];  memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + k;

so a pointer the unit derives from its frame is an address in the shim's C locals, while side A's identical
construction is an address in the harness's guest stack. Measured on 10018140 (raw x call args): the first
argument is 0fbc33d0 on side A and 001af014 on side B, for the SAME callee and the SAME entry esp. Writes at
pnx_sp0 - 1024 also land outside every tracked region, which is the `deadc0de` / page-not-committed signature
oorv_read produces in leaf x out-of-region write.

WHAT THIS PATCH DOES, using machinery the file already has and trusts:
  * one flag, decided BEFORE build_signature() is called (:9300) so the parameter and the shim load both follow
    - exactly the invariant pass 197/242 rely on for frame_args;
  * build_signature gains one more input channel, seeded from g->esp itself (not a read AT esp, which would be
    the return address): `const uint32_t pnx_sp0_src = g->esp;` and a `uint32_t pnx_sp0_src` parameter;
  * the emission then declares the frame base from that value instead of laying a buffer:
    `unsigned char *const pnx_sp0 = (unsigned char *)(uintptr_t)pnx_sp0_src;`

NOT the seven-GPR register vocabulary: `esp` is deliberately excluded from in_regs everywhere (:1492, :2033,
:2882), so widening that set would ripple through the alignment rules and the callee lane for one base pointer.
A named channel is smaller and reversible.

FAIL CLOSED, and DEFAULT OFF until the release: the channel only appears when PNX_SP0_AS_VALUE is on, the unit
actually uses a frame, no other installed unit calls it (a caller would have to supply the value - pass 199's
guard, the same one PNX_ARGWORD relaxes deliberately), and the entry esp really is the base the accesses mean.
Otherwise today's buffer is emitted exactly as before.

Usage: python build/patch_sp0value249.py [--revert]
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak249'
MARKERS = ['PNX_SP0_AS_VALUE', 'pnx_sp0_src']

# ---- 1: the switch, next to the other pass-level switches
A1 = "GCALL = (os.environ.get('PNX_GCALL') or '1').strip().lower() in ('1', 'on', 'yes', 'true')\n"
B1 = ("GCALL = (os.environ.get('PNX_GCALL') or '1').strip().lower() in ('1', 'on', 'yes', 'true')\n"
      "\n"
      "# PASS 249: hand a unit its frame base as a VALUE (the entry esp) instead of laying a host buffer under\n"
      "# it. Default OFF: the release that turns it on is a separate, gated step, and until then every unit\n"
      "# is rendered exactly as it is today. See build/patch_sp0value249.py's docstring for the evidence.\n"
      "def sp0_as_value_on():\n"
      "    \"\"\"Read at CALL time, never at import: a control loads this module once and must be able to flip\n"
      "    the switch between renders in the same process.\"\"\"\n"
      "    return (os.environ.get('PNX_SP0_AS_VALUE') or '0').strip().lower() in ('1', 'on', 'yes', 'true')\n"
      "\n")

# ---- 2: the flag lives beside frame_used / frame_span / frame_ptr
A2 = ("    frame_ptr = {}                           # local name -> offset it points at, from entry esp\n"
      "    frame_span = [0, 0]                      # bytes of buffer we actually need\n"
      "    frame_used = [False]\n")
B2 = ("    frame_ptr = {}                           # local name -> offset it points at, from entry esp\n"
      "    frame_span = [0, 0]                      # bytes of buffer we actually need\n"
      "    frame_used = [False]\n"
      "    # PASS 249: set once, before build_signature() is called, so the parameter and the shim load both\n"
      "    # follow from it (the invariant pass 197 relies on for frame_args). Decided at :9300 below.\n"
      "    sp0_as_value = [False]\n")

# ---- 3: build_signature gains the channel
A3 = ("        for v, reg in sorted(in_regs.items()):\n"
      "            _a.append('uint32_t %s' % v)\n"
      "            _m.append('    const uint32_t %s = g->%s;' % (v, reg))\n")
B3 = ("        for v, reg in sorted(in_regs.items()):\n"
      "            _a.append('uint32_t %s' % v)\n"
      "            _m.append('    const uint32_t %s = g->%s;' % (v, reg))\n"
      "        if sp0_as_value[0]:\n"
      "            # PASS 249: the frame base AS A VALUE. Not a read at esp (that is the return address) and\n"
      "            # not one of the seven GPR inputs - esp is deliberately outside in_regs everywhere, so this\n"
      "            # is its own named channel: the shim, which has the Guest, hands over its own esp.\n"
      "            _a.append('uint32_t pnx_sp0_src')\n"
      "            _m.append('    const uint32_t pnx_sp0_src = g->esp;')\n")

# ---- 4: decide immediately before build_signature() is called
A4 = "    args, marsh, _self_declared, outs, _sig_haz = build_signature()\n"
B4 = ("    # PASS 249: decide the frame base here, before build_signature(), because that call turns a\n"
      "    # registration into BOTH halves; deciding later would emit a body that names a parameter nobody\n"
      "    # declared. Fail closed: only when the switch is on, the unit keeps a frame at all, and no other\n"
      "    # installed unit calls it (a caller would have to supply the value - pass 199's guard).\n"
      "    if frame_used[0] and sp0_as_value_on():\n"
      "        try:\n"
      "            _callers249 = installed_callers_197(str(entry)) if entry is not None else 0\n"
      "        except Exception:                                     # noqa: BLE001 - fail closed\n"
      "            _callers249 = 1\n"
      "        if _callers249 == 0:\n"
      "            sp0_as_value[0] = True\n"
      "    args, marsh, _self_declared, outs, _sig_haz = build_signature()\n")

# ---- 5: the emission uses the value instead of the buffer
A5 = ("    if frame_used[0]:\n"
      "        _lo = min([frame_span[0]] + list(frame_ptr.values()) + [0]) - 32\n"
      "        _hi = max([frame_span[1], 8] + [frame_ptr[v] + 8 for v in frame_ptr]) + 32\n"
      "        native_body = ('    unsigned char pnx_frame[%d];\\n'\n"
      "                       '    memset(pnx_frame, 0, sizeof pnx_frame);\\n'\n"
      "                       '    unsigned char *const pnx_sp0 = pnx_frame + %d;\\n'\n"
      "                       % (_hi - _lo, -_lo)) + native_body\n")
B5 = ("    if frame_used[0] and sp0_as_value[0]:\n"
      "        # PASS 249: the base the accesses mean is the guest stack, and side A addresses it directly.\n"
      "        # Zeroing a private buffer here is what made the two sides disagree about every pointer into\n"
      "        # the frame, so no buffer is laid at all - the unit reads and writes what side A does.\n"
      "        native_body = ('    unsigned char *const pnx_sp0 = (unsigned char *)(uintptr_t)pnx_sp0_src;\\n'\n"
      "                       + native_body)\n"
      "    elif frame_used[0]:\n"
      "        _lo = min([frame_span[0]] + list(frame_ptr.values()) + [0]) - 32\n"
      "        _hi = max([frame_span[1], 8] + [frame_ptr[v] + 8 for v in frame_ptr]) + 32\n"
      "        native_body = ('    unsigned char pnx_frame[%d];\\n'\n"
      "                       '    memset(pnx_frame, 0, sizeof pnx_frame);\\n'\n"
      "                       '    unsigned char *const pnx_sp0 = pnx_frame + %d;\\n'\n"
      "                       % (_hi - _lo, -_lo)) + native_body\n")

HUNKS = [(A1, B1, 1), (A2, B2, 1), (A3, B3, 1), (A4, B4, 1), (A5, B5, 1)]


def _read():
    return open(TARGET, encoding='utf-8', newline='').read()


def _write(t):
    open(TARGET, 'w', encoding='utf-8', newline='').write(t)


def revert():
    if not os.path.isfile(BAK):
        print('no %s' % BAK)
        return 1
    shutil.copyfile(BAK, TARGET)
    t = _read()
    print('reverted; the channel is gone: %s' % ('pnx_sp0_src' not in t))
    for other in ('PNX_GCALL', 'PNX_ARGWORD', 'PNX_FRAMEIN197', 'PNX_SHIMORDER202'):
        print('   earlier rule still present: %-16s %s' % (other, other in t))
    return 0


def apply_():
    t = _read()
    for m in MARKERS:
        if m in t:
            print('already applied (%s) - refusing to double-apply' % m)
            return 1
    for before, _after, count in HUNKS:
        found = t.count(before)
        if found != count:
            print('anchor found %d (want %d), refusing:\n%s' % (found, count, before[:130]))
            return 1
    for name in ('installed_callers_197', 'frame_used', 'build_signature'):
        if name not in t:
            print('the patch leans on %s and it is not in the file - refusing' % name)
            return 1
    if '    unsigned char *const pnx_sp0 = pnx_frame + %d;\\n' not in t:
        print('the buffer emission is not the shape I expected - refusing')
        return 1
    shutil.copyfile(TARGET, BAK)
    for before, after, _c in HUNKS:
        t = t.replace(before, after, 1)
    _write(t)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        _write(open(BAK, encoding='utf-8', newline='').read())
        print('does not compile, restored the backup:\n%s' % exc)
        return 1
    src = _read()
    bad = []
    for m in MARKERS:
        if m not in src:
            bad.append('marker %s missing' % m)
    if src.count("g->esp;") < 2:
        bad.append('the g->esp seed is not there')
    # the switch must be able to say NO: default is off, and the buffer branch survives
    if "os.environ.get('PNX_SP0_AS_VALUE') or '0'" not in src:
        bad.append('the switch does not default OFF')
    if 'elif frame_used[0]:' not in src:
        bad.append('the buffer fall-back branch is gone - OFF would emit nothing')
    if bad:
        _write(open(BAK, encoding='utf-8', newline='').read())
        print('KNOWN ANSWERS FAILED, backup restored: %s' % bad)
        return 1
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    try:
        import importlib
        if 'nativeize' in sys.modules:
            importlib.reload(sys.modules['nativeize'])
        import nativeize as NZ                                     # noqa: F401,E402
        os.environ.pop('PNX_SP0_AS_VALUE', None)
        if NZ.sp0_as_value_on():
            raise AssertionError('default is not off')
        os.environ['PNX_SP0_AS_VALUE'] = '1'
        if not NZ.sp0_as_value_on():
            raise AssertionError('the switch cannot be turned on')
        os.environ['PNX_SP0_AS_VALUE'] = '0'
        if NZ.sp0_as_value_on():
            raise AssertionError('0 does not restore')
        os.environ.pop('PNX_SP0_AS_VALUE', None)
    except Exception as exc:                                        # noqa: BLE001
        _write(open(BAK, encoding='utf-8', newline='').read())
        print('import/switch gate FAILED, restored: %r' % (exc,))
        return 1
    print('applied: 5 hunks, %d lines; PNX_SP0_AS_VALUE defaults OFF, buffer kept as the fall-back'
          % _read().count(chr(10)))
    print('   earlier rules still present: gcall=%s argword=%s framein197=%s shimorder=%s'
          % ('PNX_GCALL' in _read(), 'PNX_ARGWORD' in _read(),
             'PNX_FRAMEIN197' in _read(), 'PNX_SHIMORDER202' in _read()))
    return 0


if __name__ == '__main__':
    sys.exit(revert() if '--revert' in sys.argv else apply_())
