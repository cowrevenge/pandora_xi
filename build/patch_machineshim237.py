"""Pass 237 fix: a machine row must get its OWN shim, not the stale one the station wrote for the unit it replaces.

The probe (build/machine_probe237.py) judged 10044ac0 and 10052800 and both came back
`nocompile / compile:C4013: 'YmElem_IsNever' undefined`. Not a tier problem and not the vendor headers: these are
93 entries that ALREADY had a station-generated shim in build/judge_src, because they used to be installed
guest-shaped units. My first patch only synthesised a shim `if not os.path.exists(shim)`, so the stale shim won -
and it calls the function of the unit I just deleted.

For a row the registry says is kind='machine', the synthesised shim is authoritative and is written every time
(same rule the file already applies to callee copies: 'a stale copy of a file we generate is not a cache, it is a
wrong input'). Non-machine rows keep today's behaviour exactly, so no existing row's shim text can move - and the
fingerprints of the 21k native rows are therefore untouched.
"""
import os
import py_compile
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
R = os.path.dirname(HERE)
TAG = '237b'
TARGET = os.path.join(R, 'tools', 'judge_native.py')

A = """        shim = os.path.join(JUDGE_SRC, 'cow_%s.c' % e)
        if not os.path.exists(shim):
            # PASS 237: a machine-model row has no station-generated shim because it never went through the station,
            # and this `continue` is what made the whole tier invisible to the judge. Synthesise the trivial one.
            _ms237 = machine_shim_237(e) if MACHINE_ON237 else None
            if not _ms237:
                continue
            os.makedirs(JUDGE_SRC, exist_ok=True)
            open(shim, 'w', encoding='utf-8').write(_ms237)
        shim_txt = open(shim, encoding='utf-8', errors='replace').read()"""

B = """        shim = os.path.join(JUDGE_SRC, 'cow_%s.c' % e)
        if MACHINE_ON237 and is_machine_237(e):
            # PASS 237b: the 93 replaced guest-shaped units still have the shim the STATION wrote for them, and that
            # shim calls a function whose .c this tier deleted (measured: nocompile / C4013 'YmElem_IsNever'
            # undefined). For a machine row the synthesised shim is authoritative and is written EVERY run - a stale
            # copy of a file we generate is a wrong input, not a cache. Non-machine rows below keep today's path, so
            # no native row's shim text moves and no native fingerprint is disturbed.
            _ms237 = machine_shim_237(e)
            if not _ms237:
                continue
            os.makedirs(JUDGE_SRC, exist_ok=True)
            open(shim, 'w', encoding='utf-8').write(_ms237)
        elif not os.path.exists(shim):
            # PASS 237: a machine-model row with the switch off, or any row without a shim, is skipped as before
            _ms237 = machine_shim_237(e) if MACHINE_ON237 else None
            if not _ms237:
                continue
            os.makedirs(JUDGE_SRC, exist_ok=True)
            open(shim, 'w', encoding='utf-8').write(_ms237)
        shim_txt = open(shim, encoding='utf-8', errors='replace').read()"""

MARKERS = ("if MACHINE_ON237 and is_machine_237(e):",
           "For a machine row the synthesised shim is authoritative and is written EVERY run")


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
    assert 'if MACHINE_ON237 and is_machine_237(e):' not in text, 'already applied'
    assert text.count(A) == 1, 'anchor found %d times' % text.count(A)
    text = text.replace(A, B)
    shutil.copyfile(TARGET, TARGET + '.bak' + TAG)
    _write(TARGET, text, crlf)
    py_compile.compile(TARGET, doraise=True)
    src, _ = _read(TARGET)
    for m in MARKERS:
        assert m in src, 'marker not written: %s' % m
    sys.path.insert(0, os.path.join(R, 'tools'))
    import judge_native as JN                        # noqa: E402
    reg = JN._registry()
    m_rows = sorted(e for e, v in reg.items() if (v or {}).get('kind') == 'machine')
    e0 = m_rows[0]
    stale = os.path.join(JN.JUDGE_SRC, 'cow_%s.c' % e0)
    if os.path.isfile(stale):
        open(stale, 'w', encoding='utf-8').write('/* deliberately stale */\nvoid cow_adapter_%s(Guest*g){OLD();}\n' % e0)
    JN.assemble([e0])
    got = open(stale, encoding='utf-8').read()
    assert reg[e0]['adapter'] in got and 'deliberately stale' not in got, \
        'the stale station shim survived: %s' % got[:200]
    print('machine shim overwrites the stale station shim for %s' % e0, flush=True)
    # a native row must be UNTOUCHED by this patch: its shim text before and after assemble() must match
    nat = sorted(e for e, v in reg.items() if v and (v or {}).get('kind') != 'machine')[:1]
    nat = [e for e in nat if os.path.isfile(os.path.join(JN.JUDGE_SRC, 'cow_%s.c' % e))]
    if nat:
        p = os.path.join(JN.JUDGE_SRC, 'cow_%s.c' % nat[0])
        before = open(p, encoding='utf-8').read()
        JN.assemble([nat[0]])
        after = open(p, encoding='utf-8').read()
        assert before == after, 'a native row shim text moved - the patch is not scoped to machine rows'
        print('native row %s shim text unchanged by the patch' % nat[0], flush=True)
    print('PASS: machine rows own their shim; native rows are untouched', flush=True)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
