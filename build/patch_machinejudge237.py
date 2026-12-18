"""Pass 237: teach the judge to run the machine tier (BRIEF_MACHINE_TIER.md step 3).

Four hunks in tools/judge_native.py, one switch (PNX_MACHINE237, default on; off restores today's behaviour word for
word - the machine rows are skipped exactly as they are now):

  1. constants + is_machine_237 / machine_shim_237, reading the registry's kind='machine' rows;
  2. assemble(): a machine row has NO station shim (it never went through the station) and the old code `continue`d
     on a missing shim - which is what made the whole tier invisible to the judge. Now it synthesises the trivial
     shim the brief promises: the harness entry `cow_adapter_<entry>(Guest*)` forwarding to the ported vendor
     adapter `pnxm_u<entry>_cow_adapter_<entry>(PnxMach*)`;
  3. assemble(): copy pnx_mach.h into the FLAT scratch tree, because the prover compiles a flat tree and the units
     #include it;
  4. judge_x86(): compile runtime/pnx_mach_judge.c into the 32-bit chunk when any machine row is present. That file
     defines the pnxm_ names the header only DECLARES by forwarding to the vendor runtime on the shared Guest. It is
     deliberately 32-bit only: the x64 DLL must keep them unresolved, which is the honest state the goal asked for.

Nothing here invents semantics - PnxMach is the vendor Guest by renaming and runtime/pnx_mach_judge.c carries the
_Static_asserts that prove it. This patch only binds names and moves files.
"""
import os
import py_compile
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
R = os.path.dirname(HERE)
TAG = '237'
TARGET = os.path.join(R, 'tools', 'judge_native.py')

A1 = "REF_STUBS = (os.environ.get('PNX_REF_STUBS', '1').strip().lower()   # PASS 219: on by default, measured"
B1 = '''# PASS 237: the machine-model tier (BRIEF_MACHINE_TIER.md). Units under src/native/machine are NOT typed C: they
# keep the vendor semantics on a LOCAL machine model, PnxMach, which tools/pnx_mach_gen.py produced from the vendor
# Guest by RENAMING (same bytes, same layout), so a judge shim can hand the unit the very machine the harness runs by
# casting Guest* to PnxMach*. The tier is a GUESS until the 32-bit judge says gold. It is registered with
# kind='machine' so (a) the board counts it on its own row and (b) nobody treats it as a native CALLEE - a caller's
# exe must not contain a guessed body, which is Phase 1's premise ('the unit under test never runs another unit's
# body'; a machine model is a weaker thing than another unit's body).
MACHINE_ON237 = (os.environ.get('PNX_MACHINE237') or '1').strip().lower() in ('1', 'on', 'yes', 'true')
MACHINE_HDR237 = os.path.join(NATIVE, 'include', 'pnx_mach.h')
MACHINE_JUDGE237 = os.path.join(ROOT, 'runtime', 'pnx_mach_judge.c')
_MREG237 = {'r': None}


def machine_registry_237():
    if _MREG237['r'] is None:
        _MREG237['r'] = _registry()
    return _MREG237['r']


def is_machine_237(entry):
    """True when the registry says this entry is a machine-model unit (kind='machine' with an adapter symbol)."""
    if not MACHINE_ON237:
        return False
    try:
        rec = machine_registry_237().get(entry) or {}
    except Exception:                                          # noqa: BLE001
        return False
    return bool(rec.get('kind') == 'machine') and bool(rec.get('adapter'))


def machine_shim_237(entry):
    """The trivial shim the brief promises: the harness entry on the vendor Guest, forwarded to the ported adapter.

    The prover's table (tools/cow/ghidra/lift_proof.py) links `cow_adapter_<entry>(Guest*)` as side B, and the
    machine unit defines the SAME adapter body renamed to `pnxm_u<entry>_cow_adapter_<entry>(PnxMach*)` - it is the
    vendor COW_ADAPTER block. PnxMach is the vendor Guest by construction, and runtime/pnx_mach_judge.c carries the
    _Static_asserts that say so, so the cast is a no-op and all marshalling stays the vendor's. This binds two
    names; it does not interpret the unit.
    """
    try:
        rec = machine_registry_237().get(entry) or {}
        adapter = rec.get('adapter')
        if not adapter:
            return None
        return ('/* generated shim (machine tier, pass 237): the harness entry on the vendor Guest forwards to the\\n'
                '   ported vendor adapter, which runs the unit on PnxMach - the same bytes as Guest\\n'
                '   (runtime/pnx_mach_judge.c asserts it). The unit is compiled from src/native/machine. */\\n'
                '#include "cow.h"\\n#include "cow_call.h"\\n#include "cow_rise.h"\\n#include "pnx_mach.h"\\n\\n'
                'void %s(PnxMach *m);\\n\\nvoid cow_adapter_%s(Guest *g)\\n{\\n    %s((PnxMach *)g);\\n}\\n'
                % (adapter, entry, adapter))
    except Exception:                                          # noqa: BLE001 - a missing shim is a skipped row
        return None


''' + A1

A2 = """        shim = os.path.join(JUDGE_SRC, 'cow_%s.c' % e)
        if not os.path.exists(shim):
            continue
        shim_txt = open(shim, encoding='utf-8', errors='replace').read()"""
B2 = """        shim = os.path.join(JUDGE_SRC, 'cow_%s.c' % e)
        if not os.path.exists(shim):
            # PASS 237: a machine-model row has no station-generated shim because it never went through the station,
            # and this `continue` is what made the whole tier invisible to the judge. Synthesise the trivial one.
            _ms237 = machine_shim_237(e) if MACHINE_ON237 else None
            if not _ms237:
                continue
            os.makedirs(JUDGE_SRC, exist_ok=True)
            open(shim, 'w', encoding='utf-8').write(_ms237)
        shim_txt = open(shim, encoding='utf-8', errors='replace').read()"""

A3 = "    shutil.copy(os.path.join(NATIVE, 'include', 'xi_native.h'), TREE)"
B3 = """    shutil.copy(os.path.join(NATIVE, 'include', 'xi_native.h'), TREE)
    if MACHINE_ON237 and os.path.isfile(MACHINE_HDR237):
        # the machine units #include "pnx_mach.h" and the prover compiles a FLAT tree, so the header has to be in it
        shutil.copy(MACHINE_HDR237, TREE)"""

A4 = """    os.environ['COW_LIFT_EXTRA_SRCS'] = extra_srcs_env(_extras)
    os.environ['COW_LIFT_SRC'] = TREE"""
B4 = """    if MACHINE_ON237 and any(is_machine_237(e) for e in entries) and os.path.isfile(MACHINE_JUDGE237):
        # PASS 237: the tier leaves a few pnxm_ names declared-not-defined (rt_cpuid, rt_call_indirect, the call and
        # bridge forwards). runtime/pnx_mach_judge.c defines them by forwarding to the VENDOR runtime on the shared
        # Guest. 32-bit judge ONLY: the x64 DLL keeps them unresolved, which is the honest state the goal asked for
        # and the number the board reports as N unresolved.
        _mj237 = os.path.join(TREE, 'pnx_mach_judge.c')
        try:
            shutil.copyfile(MACHINE_JUDGE237, _mj237)
            if _mj237 not in _extras:
                _extras = list(_extras) + [_mj237]
        except OSError as exc237:
            print('  machine runtime copy failed: %r' % exc237, flush=True)
    os.environ['COW_LIFT_EXTRA_SRCS'] = extra_srcs_env(_extras)
    os.environ['COW_LIFT_SRC'] = TREE"""

PAIRS = [(A1, B1, 1), (A2, B2, 1), (A3, B3, 1), (A4, B4, 1)]
MARKERS = ("MACHINE_ON237 = ", "def is_machine_237(entry):", "def machine_shim_237(entry):",
           "_ms237 = machine_shim_237(e) if MACHINE_ON237 else None",
           "shutil.copy(MACHINE_HDR237, TREE)", "any(is_machine_237(e) for e in entries)")


def _read(p):
    raw = open(p, 'rb').read().decode('utf-8')
    crlf = '\r\n' in raw
    return (raw.replace('\r\n', '\n') if crlf else raw), crlf


def _write(p, text, crlf):
    if crlf:
        text = text.replace('\n', '\r\n')
    open(p, 'wb').write(text.encode('utf-8'))


def main():
    if '--revert' in sys.argv:
        if os.path.isfile(TARGET + '.bak' + TAG):
            shutil.copyfile(TARGET + '.bak' + TAG, TARGET)
            print('reverted judge_native.py')
        return 0
    text, crlf = _read(TARGET)
    assert 'MACHINE_ON237' not in text, 'already applied'
    for before, after, count in PAIRS:
        found = text.count(before)
        if found != count:
            print('FAIL: anchor found %d times, wanted %d\n---\n%s\n---' % (found, count, before[:160]))
            raise SystemExit(1)
        text = text.replace(before, after)
    shutil.copyfile(TARGET, TARGET + '.bak' + TAG)
    _write(TARGET, text, crlf)
    py_compile.compile(TARGET, doraise=True)
    src, _ = _read(TARGET)
    for m in MARKERS:
        assert m in src, 'marker not written: %s' % m
    print('applied 4 hunks; py_compile clean', flush=True)

    sys.path.insert(0, os.path.join(R, 'tools'))
    import json
    import judge_native as JN                        # noqa: E402
    reg = JN._registry()
    machines = sorted(e for e, v in reg.items() if (v or {}).get('kind') == 'machine')
    assert machines, 'no machine rows in the registry - install the tier first'
    e0 = machines[0]
    assert JN.is_machine_237(e0), 'a machine row is not recognised: %s' % e0
    shim = JN.machine_shim_237(e0)
    assert shim and ('void cow_adapter_%s(Guest *g)' % e0) in shim, 'shim missing the harness entry: %r' % shim
    assert reg[e0]['adapter'] in shim, 'shim does not forward to the ported adapter'
    assert '#include "pnx_mach.h"' in shim, 'shim does not include the machine header'
    print('shim for %s:\\n%s' % (e0, shim), flush=True)
    natives = [e for e, v in reg.items() if v and (v or {}).get('kind') != 'machine'][:5]
    assert not any(JN.is_machine_237(e) for e in natives), 'a native row was called machine'
    assert all(JN.machine_shim_237(e) is None for e in natives), 'a native row would get a machine shim'
    os.environ['PNX_MACHINE237'] = '0'
    import importlib
    del sys.modules['judge_native']
    spec = importlib.util.spec_from_file_location('jn_off237', os.path.join(R, 'tools', 'judge_native.py'))
    J2 = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(J2)
    assert J2.is_machine_237(e0) is False, 'switch off still recognises machine rows'
    del os.environ['PNX_MACHINE237']
    print('PASS: %d machine rows recognised, the shim binds both names, native rows are untouched, and switch off '
          'restores today behaviour' % len(machines), flush=True)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
