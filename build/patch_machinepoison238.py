# -*- coding: utf-8 -*-
"""PASS 238: the machine shim must not erase the sabotage it is being tested with.

MEASURED (build/machine_control238.py, build/machine_poison_where238.py):
  - of 37 machine rows the counted judge calls GOLD, 19 carry no certification. Asked the shipping
    control one row at a time, 12 of 12 stayed GOLD under the scribble - so the tier's gold is not
    merely uncertified, it is UNCERTIFIABLE as the code stands.
  - build/machine_poison_where238.py proves the scribble is placed correctly: brace depth 1, inside
    cow_adapter_<entry>'s body, immediately before the forwarding call. So the poison is not lost to
    a bad regex.
  - CAUSE is my own pass-237b rule in tools/judge_native.py assemble(): for a kind='machine' row the
    synthesised shim is written EVERY run (that was needed to beat the STALE shim the station had left
    behind for the 93 replaced units). poison_x86 writes its poisoned shim into build/judge_src and
    then calls assemble() - which regenerates the file from the registry and DELETES THE SCRIBBLE
    before the poisoned run starts. A control that the code under test can undo is not a control.

THE FIX keeps both properties, and touches no hashed file:
  - assemble() still re-synthesises on every run, EXCEPT while a control has marked itself in flight
    (PNX_POISON_INFLIGHT), where an existing shim file is left alone. The re-write exists to defeat a
    stale CACHE, not to veto an intentional edit of the very file being sabotaged.
  - build/queue32.py:poison_x86 sets that marker around its poisoned assemble+judge, and clears it
    before the finally-block assemble() that puts the clean copies back.
Switch PNX_MACHINE_POISON238=0 restores today's behaviour word for word.
"""
from __future__ import annotations

import os
import py_compile
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)

TARGETS = [
    os.path.join(ROOT, 'tools', 'judge_native.py'),
    os.path.join(ROOT, 'build', 'queue32.py'),
]

PAIRS = [
    (os.path.join(ROOT, 'tools', 'judge_native.py'),
     """            _ms237 = machine_shim_237(e)
            if not _ms237:
                continue
            os.makedirs(JUDGE_SRC, exist_ok=True)
            open(shim, 'w', encoding='utf-8').write(_ms237)""",
     """            _ms237 = machine_shim_237(e)
            if not _ms237:
                continue
            os.makedirs(JUDGE_SRC, exist_ok=True)
            # PASS 238: re-writing this file every run is what beats the STALE shim the station left
            # for the replaced units - but the sabotage control writes its poisoned copy here and then
            # calls assemble(), so an unconditional re-write deletes the scribble and the control can
            # never fail a machine row (measured: 12 of 12 still gold). While a control declares itself
            # in flight, an existing shim is left alone; that is a cache rule, not a veto on an edit.
            if not (MACHINE_POISON238 and os.environ.get('PNX_POISON_INFLIGHT') == '1'
                    and os.path.exists(shim)):
                open(shim, 'w', encoding='utf-8').write(_ms237)""",
     1),
    (os.path.join(ROOT, 'tools', 'judge_native.py'),
     """MACHINE_ON237 = (os.environ.get('PNX_MACHINE237') or '1').strip().lower() in ('1', 'on', 'yes', 'true')""",
     """MACHINE_ON237 = (os.environ.get('PNX_MACHINE237') or '1').strip().lower() in ('1', 'on', 'yes', 'true')
# PASS 238: let a running sabotage control own the shim file it just edited (see assemble()).
MACHINE_POISON238 = (os.environ.get('PNX_MACHINE_POISON238') or '1').strip().lower() in (
    '1', 'on', 'yes', 'true')""",
     1),
    (os.path.join(ROOT, 'build', 'queue32.py'),
     """        if not JN.assemble(entries):
            return False
        if os.path.exists(JN.VERDICTS):
            os.remove(JN.VERDICTS)      # a control that reads last run's file reports a sabotage that never ran""",
     """        # PASS 238: assemble() re-synthesises a machine row's shim every run, which would delete the
        # scribble written above before the poisoned run started. Declare the control in flight so the
        # file I just edited survives into the run that is supposed to fail.
        os.environ['PNX_POISON_INFLIGHT'] = '1'
        if not JN.assemble(entries):
            return False
        if os.path.exists(JN.VERDICTS):
            os.remove(JN.VERDICTS)      # a control that reads last run's file reports a sabotage that never ran""",
     1),
    (os.path.join(ROOT, 'build', 'queue32.py'),
     """    finally:
        for p, txt in backup.items():
            open(p, 'w', encoding='utf-8').write(txt)
        JN.VERDICTS = keep""",
     """    finally:
        os.environ.pop('PNX_POISON_INFLIGHT', None)     # clean copies may be regenerated again
        for p, txt in backup.items():
            open(p, 'w', encoding='utf-8').write(txt)
        JN.VERDICTS = keep""",
     1),
]

MARKERS = {'tools': ['PNX_POISON_INFLIGHT', 'MACHINE_POISON238'],
           'build': ['PNX_POISON_INFLIGHT']}


def _markers_for(p):
    return MARKERS['tools' if p.startswith(os.path.join(ROOT, 'tools')) else 'build']


def _read(p):
    with open(p, 'r', encoding='utf-8', newline='') as fh:
        return fh.read().replace('\r\n', '\n')


def _write(p, s):
    with open(p, 'w', encoding='utf-8', newline='\n') as fh:
        fh.write(s)


def main() -> int:
    if '--revert' in sys.argv:
        ok = True
        for t in TARGETS:
            bak = t + '.bak238b'
            if os.path.isfile(bak):
                shutil.copyfile(bak, t)
                print('reverted %s' % t)
            else:
                ok = False
                print('NO BACKUP for %s' % t)
        for t in TARGETS:
            txt = _read(t)
            print('  after revert %s: PNX_POISON_INFLIGHT present? %s'
                  % (os.path.basename(t), 'PNX_POISON_INFLIGHT' in txt))
        return 0 if ok else 1

    # prove every anchor BEFORE touching anything (a pair already present counts as applied)
    texts = {}
    for tgt, before, after, count in PAIRS:
        t = texts.get(tgt) or _read(tgt)
        if before not in t and after in t:
            print('  (already applied in %s: %s...)' % (os.path.basename(tgt), before[:60].replace('\n', ' ')))
            texts[tgt] = t
            continue
        n = t.count(before)
        if n != count:
            print('FAIL: anchor in %s appears %d times (want %d):\n%s' % (tgt, n, count, before[:200]))
            return 1
        texts[tgt] = t
    for tgt in TARGETS:
        bak = tgt + '.bak238b'
        if not os.path.isfile(bak):
            shutil.copyfile(tgt, bak)
            print('backup -> %s' % bak)
    for tgt, before, after, count in PAIRS:
        texts[tgt] = texts[tgt].replace(before, after, 1)
    for tgt in TARGETS:
        _write(tgt, texts[tgt])
        py_compile.compile(tgt, doraise=True)
        txt = _read(tgt)
        for m in _markers_for(tgt):
            assert m in txt, 'marker %r missing from the text WRITTEN to %s' % (m, tgt)
        print('written + py_compile clean: %s' % tgt)

    # ---- in-process known answers ----
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    sys.path.insert(0, HERE)
    import judge_native as JN
    assert getattr(JN, 'MACHINE_POISON238', False) is True, 'the new switch is off by default'
    e = '100083b0'
    shim = JN.machine_shim_237(e)
    assert shim and 'cow_adapter_%s' % e in shim, 'no synthesised shim for the probe row'
    os.makedirs(JN.JUDGE_SRC, exist_ok=True)
    path = os.path.join(JN.JUDGE_SRC, 'cow_%s.c' % e)
    saved = open(path, encoding='utf-8').read() if os.path.isfile(path) else None
    try:
        # (a) with the marker set, a file I write must SURVIVE assemble()
        open(path, 'w', encoding='utf-8').write('/* SENTINEL */\n')
        os.environ['PNX_POISON_INFLIGHT'] = '1'
        try:
            JN.assemble([e])
        except Exception as exc:                              # noqa: BLE001
            print('  (assemble raised %r - the file is what matters)' % type(exc).__name__)
        kept = open(path, encoding='utf-8').read()
        assert 'SENTINEL' in kept, 'the marker did not protect the file - the control still erases itself'
        print('known answer 1 OK: while a control is in flight the shim I wrote survives assemble()')
        # (b) without it, the old behaviour must stand: assemble regenerates over my file
        os.environ.pop('PNX_POISON_INFLIGHT', None)
        open(path, 'w', encoding='utf-8').write('/* SENTINEL */\n')
        try:
            JN.assemble([e])
        except Exception:                                     # noqa: BLE001
            pass
        back = open(path, encoding='utf-8').read()
        assert 'SENTINEL' not in back and 'cow_adapter_%s' % e in back, \
            'the stale-shim defence regressed - a machine row can again be judged against an old file'
        print('known answer 2 OK: with no control in flight the shim is still re-synthesised every run')
        # (c) the switch restores the old behaviour word for word. The constant is read at IMPORT
        # time (like every PNX_* switch in this file), so the control must load a FRESH module with
        # the environment already set - flipping os.environ afterwards tests nothing.
        os.environ['PNX_MACHINE_POISON238'] = '0'
        os.environ['PNX_POISON_INFLIGHT'] = '1'
        import importlib.util
        spec = importlib.util.spec_from_file_location('jn_off238', os.path.join(ROOT, 'tools', 'judge_native.py'))
        JOff = importlib.util.module_from_spec(spec)
        sys.modules['jn_off238'] = JOff
        spec.loader.exec_module(JOff)
        assert getattr(JOff, 'MACHINE_POISON238', None) is False, 'the switch does not reach the constant'
        open(path, 'w', encoding='utf-8').write('/* SENTINEL */\n')
        try:
            JOff.assemble([e])
        except Exception:                                     # noqa: BLE001
            pass
        off = open(path, encoding='utf-8').read()
        assert 'SENTINEL' not in off, 'switching the rule off did not restore the old behaviour'
        os.environ.pop('PNX_MACHINE_POISON238', None)
        os.environ.pop('PNX_POISON_INFLIGHT', None)
        print('known answer 3 OK: PNX_MACHINE_POISON238=0 restores the unconditional re-write')
    finally:
        if saved is None:
            try:
                os.remove(path)
            except OSError:
                pass
        else:
            open(path, 'w', encoding='utf-8').write(saved)
    import queue32 as Q
    src = _read(os.path.join(ROOT, 'build', 'queue32.py'))
    i = src.find('def poison_x86')
    j = src.find('\ndef ', i + 10)
    body = src[i:j]
    assert "os.environ['PNX_POISON_INFLIGHT'] = '1'" in body, 'poison_x86 does not declare itself in flight'
    assert "os.environ.pop('PNX_POISON_INFLIGHT', None)" in body, 'poison_x86 never clears the marker'
    assert body.index("os.environ['PNX_POISON_INFLIGHT'] = '1'") < body.index('JN.assemble(entries)')
    print('known answer 4 OK: poison_x86 sets the marker before assemble() and clears it in the finally')
    print('ALL KNOWN ANSWERS PASS')
    return 0


if __name__ == '__main__':
    sys.exit(main())
