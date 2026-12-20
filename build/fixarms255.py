"""Fix the pass-255 can-fail / no-drift arms to exercise the STATION path, not a helper in isolation.

The first version called _paste_stubs directly, so it flagged 131 'movers' that the judge would never have
pasted at all: tools/judge_native.py only pastes when `stub_src` is non-empty (an earlier arm of this same grind
- an arm that measures something the code does not do). The arms now reproduce the station's own decision:
ask _ref_stub_block for the row, and only then _paste_stubs - comparing (stub_src, pasted) between switch states.
Also stops the CARRIED arm 4 line from also saying INCONCLUSIVE, which contradicted itself.
"""
import io, os, py_compile
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
p = os.path.join(ROOT, 'build', 'control_pasteanchor255.py')
t = io.open(p, encoding='utf-8', newline='').read()

HELPER = '''
def station_paste(e, on):
    """Reproduce what the judge DOES for this row: _ref_stub_block first, and _paste_stubs only if it returned
    stub text (tools/judge_native.py guards the paste with `if stub_src:`). Comparing the helper alone produced
    131 phantom 'movers' on rows the judge never pastes into."""
    shim_p = os.path.join(ROOT, 'build', 'judge_src', 'cow_%s.c' % e)
    if not os.path.isfile(shim_p):
        return None
    shim = open(shim_p, encoding='utf-8', errors='replace').read()
    caller = ''
    for _up in JN.native_files_for(e):
        if _up.endswith('.c'):
            caller += open(_up, encoding='utf-8', errors='replace').read() + chr(10)
    JN.STUB_SEAM222 = False
    try:
        os.environ['PNX_PASTE_ANCHOR255'] = '1' if on else '0'
        JN.LAST_STUBBED.clear()
        stub_src, covered, refused = JN._ref_stub_block(e, caller, [e])
        pasted = JN._paste_stubs(shim, e, stub_src) if stub_src else None
    except Exception as exc:                                          # noqa: BLE001
        return ('raised', repr(exc)[:120])
    finally:
        os.environ.pop('PNX_PASTE_ANCHOR255', None)
    return (bool(stub_src), sorted(covered), sorted(refused), None if pasted is None else len(pasted) > 0,
            None if pasted is None else pasted)

'''

OLD5 = """    sp = os.path.join(ROOT, 'build', 'judge_src', 'cow_%s.c' % e)
    if not os.path.isfile(sp):
        continue
    shim = open(sp, encoding='utf-8', errors='replace').read()
    JN.STUB_SEAM222 = False
    try:
        os.environ['PNX_PASTE_ANCHOR255'] = '0'
        a = JN._paste_stubs(shim, e, STUB_TXT)
        os.environ['PNX_PASTE_ANCHOR255'] = '1'
        b = JN._paste_stubs(shim, e, STUB_TXT)
    finally:
        os.environ.pop('PNX_PASTE_ANCHOR255', None)
    if a == b:
        same += 1
    else:
        bad5.append((e, 'OFF=%s ON=%s' % (type(a).__name__, type(b).__name__)))"""
NEW5 = """    a = station_paste(e, False)
    b = station_paste(e, True)
    if a is None or b is None:
        continue
    if a == b:
        same += 1
    else:
        bad5.append((e, 'OFF=%r ON=%r' % (a[:4], b[:4])))"""
assert t.count(OLD5) == 1, 'arm5 block not found'
t = t.replace(OLD5, NEW5)

OLD6 = """    sp = os.path.join(ROOT, 'build', 'judge_src', 'cow_%s.c' % e)
    if not os.path.isfile(sp):
        continue
    shim = open(sp, encoding='utf-8', errors='replace').read()
    JN.STUB_SEAM222 = False
    try:
        os.environ['PNX_PASTE_ANCHOR255'] = '0'
        a = JN._paste_stubs(shim, e, STUB_TXT)
        os.environ['PNX_PASTE_ANCHOR255'] = '1'
        b = JN._paste_stubs(shim, e, STUB_TXT)
    finally:
        os.environ.pop('PNX_PASTE_ANCHOR255', None)
    if a == b:
        out_same += 1
    else:
        out_bad.append(e)"""
NEW6 = """    a = station_paste(e, False)
    b = station_paste(e, True)
    if a is None or b is None:
        continue
    if a == b:
        out_same += 1
    else:
        out_bad.append((e, a[:4], b[:4]))"""
assert t.count(OLD6) == 1, 'arm6 block not found'
t = t.replace(OLD6, NEW6)

t = t.replace("STUB_TXT = (", HELPER + "\nSTUB_TXT = (", 1)

A4 = "       '' if refused_rows else '  <-- INCONCLUSIVE: no case to test, not a pass'))"
B4 = "       ('' if (refused_rows or SKIP_EARLY) else '  <-- INCONCLUSIVE: no case to test, not a pass'))"
assert t.count(A4) == 1, 'arm4 tail not found'
t = t.replace(A4, B4)

io.open(p, 'w', encoding='utf-8', newline='').write(t)
py_compile.compile(p, doraise=True)
print('arms 5/6 now reproduce the station path (stub_src guard) and arm 4 no longer contradicts itself; compiles')
