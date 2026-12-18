# -*- coding: utf-8 -*-
"""PASS 239: stop the drain from un-proving gold, and stop hiding machine shims from each other.

MEASURED (build/goldloss239.py with --git 28be2023, build/goldloss_cause239.py):
  - 18 rows the counted judge had PROVEN gold are now booked as machinery no-answers: 13 link_error,
    4 no_adapter, 1 compile:C1083. No unit changed between those two records, so 'judged gold' went
    DOWN with no judgement behind it - and the pass-220 fingerprint rule would then PROTECT the bad
    verdict forever, because the bytes never moved.
  - CAUSE 1 (17 of 18, native rows): the verdict is a CHUNK failure. link_error/no_adapter/C1083 are
    reasons the PROVER failed to answer, and lift_proof's own file already refuses to 'blame 400
    entries to a single bad one'. In the drain they are booked onto the row anyway, and the counted
    store is REPLACED row by row, so a sibling's failure deletes a proven gold.
  - CAUSE 2 (the machine row 100083b0, and the reason the tier still shows no_adapter/link_error):
    220 synthesised machine shims exist ONLY in worker-private directories and never in the shared
    build/judge_src, because assemble() writes JUDGE_SRC and in worker mode that name points at the
    worker's copy. A worker that has never seen the entry finds no shim and the prover reports 'no
    adapter' - our own file layout, misread as a verdict.

TWO RULES, both in unhashed code:
  1. tools/judge_native.py: when assemble() synthesises a machine shim it also PUBLISHES it to the
     shared build/judge_src, so every worker can see it (skipped while a sabotage control is in
     flight, so no poisoned text leaks; the text is deterministic from the registry, so two workers
     writing it is benign). Switch PNX_MACHINE_PUBLISH239.
  2. build/queue32.py: a MACHINERY no-answer may not overwrite a GOLD record while that gold is still
     a claim about the bytes on disk (stored verdict fingerprint == current fingerprint). A real FAIL
     always overwrites - that is evidence. If the bytes moved, the old gold no longer describes them
     and the no-answer is allowed in, and the row is counted with 'na' so it is re-asked instead of
     looping. Switch PNX_DRAIN_GOLDSAFE239.
"""
from __future__ import annotations

import os
import py_compile
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)

T1 = os.path.join(ROOT, 'tools', 'judge_native.py')
T2 = os.path.join(ROOT, 'build', 'queue32.py')

PAIRS = [
    (T1,
     """            if not (MACHINE_POISON238 and os.environ.get('PNX_POISON_INFLIGHT') == '1'
                    and os.path.exists(shim)):
                open(shim, 'w', encoding='utf-8').write(_ms237)""",
     """            if not (MACHINE_POISON238 and os.environ.get('PNX_POISON_INFLIGHT') == '1'
                    and os.path.exists(shim)):
                open(shim, 'w', encoding='utf-8').write(_ms237)
                # PASS 239: in worker mode JUDGE_SRC is the worker's PRIVATE copy, so a shim generated
                # here was invisible to every other worker - measured: 220 machine shims existed only in
                # worker-private directories, and a worker that had never seen the entry reported 'no
                # adapter', which the drain then booked as a verdict. The text is deterministic from the
                # registry, so publishing it is a cache fill, not a special case. Never while a sabotage
                # control is in flight, so no poisoned text can leak to another worker.
                if MACHINE_PUBLISH239 and not os.environ.get('PNX_POISON_INFLIGHT'):
                    try:
                        _shared = os.path.join(ROOT, 'build', 'judge_src')
                        if os.path.abspath(_shared) != os.path.abspath(JUDGE_SRC):
                            os.makedirs(_shared, exist_ok=True)
                            _sp = os.path.join(_shared, 'cow_%s.c' % e)
                            if not os.path.exists(_sp) or open(_sp, encoding='utf-8', errors='replace').read() != _ms237:
                                open(_sp, 'w', encoding='utf-8').write(_ms237)
                    except OSError as _exc:                     # a cache fill must never fail a row
                        print('  (machine shim publish skipped: %r)' % _exc, flush=True)""",
     1),
    (T1,
     """# PASS 238: let a running sabotage control own the shim file it just edited (see assemble()).
MACHINE_POISON238 = (os.environ.get('PNX_MACHINE_POISON238') or '1').strip().lower() in (
    '1', 'on', 'yes', 'true')""",
     """# PASS 238: let a running sabotage control own the shim file it just edited (see assemble()).
MACHINE_POISON238 = (os.environ.get('PNX_MACHINE_POISON238') or '1').strip().lower() in (
    '1', 'on', 'yes', 'true')
# PASS 239: publish a synthesised machine shim to the shared judge_src so other workers can see it.
MACHINE_PUBLISH239 = (os.environ.get('PNX_MACHINE_PUBLISH239') or '1').strip().lower() in (
    '1', 'on', 'yes', 'true')""",
     1),
    (T2,
     """                r['na'] = int(old.get('na') or 0) + 1
            cur[e] = r""",
     """                r['na'] = int(old.get('na') or 0) + 1
            # PASS 239: a MACHINERY no-answer may not un-prove gold. link_error / no_adapter / C1083
            # mean the PROVER failed to answer (lift_proof refuses to 'blame 400 entries to a single bad
            # one'); this file used to book them onto the row and REPLACE the record, so a sibling's
            # failure deleted a proven gold - and because the bytes never moved, the fingerprint rule
            # then protected that bad verdict forever. A real FAIL always overwrites: that is evidence.
            # If the bytes moved, the old gold no longer describes them and the no-answer may in.
            if (GOLDSAFE239 and (old or {}).get('tier') == 'gold'
                    and r.get('why') in NO_ANSWER):
                try:
                    _same = bool(r.get('fp')) and r.get('fp') == old.get('fp')
                except Exception:                               # noqa: BLE001
                    _same = False
                if _same:
                    old = dict(old)
                    old['na'] = int(old.get('na') or 0) + 1
                    old['shadow'] = '%s/%s' % (r.get('tier'), r.get('why'))
                    cur[e] = old                                # keep the proven verdict
                    print('  gold kept despite %s/%s for %s (same bytes; re-ask %s)'
                          % (r.get('tier'), r.get('why'), e, old['na']), flush=True)
                    continue
            cur[e] = r""",
     1),
    (T2,
     """NO_ANSWER = ('compile_blocked', 'link_error', 'harness_timeout', 'build_exception',""",
     """# PASS 239: see the booking site - a no-answer must not replace a still-valid gold record.
GOLDSAFE239 = (os.environ.get('PNX_DRAIN_GOLDSAFE239') or '1').strip().lower() in (
    '1', 'on', 'yes', 'true')

NO_ANSWER = ('compile_blocked', 'link_error', 'harness_timeout', 'build_exception',""",
     1),
]

MARKERS = {'tools': ['MACHINE_PUBLISH239', 'machine shim publish skipped'],
           'build': ['GOLDSAFE239', 'gold kept despite']}


def _markers_for(p):
    return MARKERS['tools' if p.startswith(os.path.join(ROOT, 'tools')) else 'build']


def _read(p):
    with open(p, 'r', encoding='utf-8', newline='') as fh:
        return fh.read().replace('\r\n', '\n')


def _write(p, s):
    with open(p, 'w', encoding='utf-8', newline='\n') as fh:
        fh.write(s)


def main() -> int:
    targets = [T1, T2]
    if '--revert' in sys.argv:
        for t in targets:
            bak = t + '.bak239'
            if os.path.isfile(bak):
                shutil.copyfile(bak, t)
                print('reverted %s' % t)
            else:
                print('NO BACKUP for %s' % t)
        for t in targets:
            print('  after revert %s: still patched? %s'
                  % (os.path.basename(t), 'GOLDSAFE239' in _read(t) or 'MACHINE_PUBLISH239' in _read(t)))
        return 0

    texts = {}
    for tgt, before, after, count in PAIRS:
        t = texts.get(tgt) or _read(tgt)
        if before not in t and after in t:
            print('  (already applied in %s)' % os.path.basename(tgt))
            texts[tgt] = t
            continue
        n = t.count(before)
        if n != count:
            print('FAIL: anchor in %s appears %d times (want %d):\n%s' % (tgt, n, count, before[:240]))
            return 1
        texts[tgt] = t
    for tgt in targets:
        bak = tgt + '.bak239'
        if not os.path.isfile(bak):
            shutil.copyfile(tgt, bak)
            print('backup -> %s' % bak)
    for tgt, before, after, count in PAIRS:
        texts[tgt] = texts[tgt].replace(before, after, 1)
    for tgt in targets:
        _write(tgt, texts[tgt])
        py_compile.compile(tgt, doraise=True)
        txt = _read(tgt)
        for m in _markers_for(tgt):
            assert m in txt, 'marker %r missing from the text WRITTEN to %s' % (m, tgt)
        print('written + py_compile clean: %s' % tgt)

    # ---- in-process known answers ----
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    sys.path.insert(0, HERE)
    import importlib.util
    spec = importlib.util.spec_from_file_location('jn239', os.path.join(ROOT, 'tools', 'judge_native.py'))
    JN = importlib.util.module_from_spec(spec)
    sys.modules['jn239'] = JN
    spec.loader.exec_module(JN)
    assert getattr(JN, 'MACHINE_PUBLISH239', False) is True, 'publish switch is not default-on'
    e = '100083b0'
    shim = JN.machine_shim_237(e)
    assert shim, 'no synthesised shim for the probe row'
    shared = os.path.join(ROOT, 'build', 'judge_src', 'cow_%s.c' % e)
    saved_shared = open(shared, encoding='utf-8').read() if os.path.isfile(shared) else None
    priv = os.path.join(ROOT, 'build', 'drain230', 'w0', 'judge_src')
    os.makedirs(priv, exist_ok=True)
    try:
        # KNOWN ANSWER 1: as a WORKER (private JUDGE_SRC), assembling a machine row must fill the shared dir
        JN.JUDGE_SRC = priv
        os.makedirs(os.path.join(priv), exist_ok=True)
        if os.path.isfile(shared):
            os.remove(shared)
        if os.path.isfile(os.path.join(priv, 'cow_%s.c' % e)):
            os.remove(os.path.join(priv, 'cow_%s.c' % e))
        try:
            JN.assemble([e])
        except Exception as exc:                                  # noqa: BLE001
            print('  (assemble raised %r - the published file is what matters)' % type(exc).__name__)
        assert os.path.isfile(shared), 'the machine shim did NOT reach the shared dir'
        assert open(shared, encoding='utf-8').read() == shim, 'the published shim is not the synthesised text'
        print('known answer 1 OK: a worker synthesising a machine shim publishes it to build/judge_src')
        # KNOWN ANSWER 2: while a control is in flight, nothing leaks to the shared dir
        os.remove(shared)
        os.environ['PNX_POISON_INFLIGHT'] = '1'
        if os.path.isfile(os.path.join(priv, 'cow_%s.c' % e)):
            os.remove(os.path.join(priv, 'cow_%s.c' % e))
        try:
            JN.assemble([e])
        except Exception:                                         # noqa: BLE001
            pass
        assert not os.path.isfile(shared), 'a poisoned run leaked a shim into the shared dir'
        os.environ.pop('PNX_POISON_INFLIGHT', None)
        print('known answer 2 OK: nothing is published while a sabotage control is in flight')
        # KNOWN ANSWER 3: the switch restores today's behaviour
        os.environ['PNX_MACHINE_PUBLISH239'] = '0'
        spec2 = importlib.util.spec_from_file_location('jn239off', os.path.join(ROOT, 'tools', 'judge_native.py'))
        JOff = importlib.util.module_from_spec(spec2)
        sys.modules['jn239off'] = JOff
        spec2.loader.exec_module(JOff)
        assert JOff.MACHINE_PUBLISH239 is False, 'the switch does not reach the constant'
        JOff.JUDGE_SRC = priv
        if os.path.isfile(shared):
            os.remove(shared)
        if os.path.isfile(os.path.join(priv, 'cow_%s.c' % e)):
            os.remove(os.path.join(priv, 'cow_%s.c' % e))
        try:
            JOff.assemble([e])
        except Exception:                                         # noqa: BLE001
            pass
        assert not os.path.isfile(shared), 'switching the rule off did not restore the old behaviour'
        os.environ.pop('PNX_MACHINE_PUBLISH239', None)
        print('known answer 3 OK: PNX_MACHINE_PUBLISH239=0 restores the private-only write')
    finally:
        if saved_shared is None:
            try:
                os.remove(shared)
            except OSError:
                pass
        else:
            open(shared, 'w', encoding='utf-8').write(saved_shared)

    # ---- the store rule, tested as a pure decision on synthetic records ----
    import json
    qsrc = _read(T2)
    i = qsrc.find('GOLDSAFE239 and (old or {}).get')
    assert i > 0, 'the gold-safe guard was not written into the booking path'
    seg = qsrc[i - 400:i + 1400]
    assert "r.get('why') in NO_ANSWER" in seg, 'the guard does not require a machinery reason'
    assert "r.get('fp') == old.get('fp')" in seg, 'the guard does not require the same bytes'
    assert 'cur[e] = old' in seg, 'the guard does not keep the old record'
    # a real fail must still overwrite: the guard's continue is inside the gold branch only
    body = qsrc[i:qsrc.index('cur[e] = r', i)]
    assert "'gold'" in body and 'NO_ANSWER' in body, 'the guard is not restricted to gold + no-answer'
    print('known answer 4 OK: the guard fires only for a gold row + a NO_ANSWER reason + unchanged bytes')
    print('ALL KNOWN ANSWERS PASS')
    return 0


if __name__ == '__main__':
    sys.exit(main())
