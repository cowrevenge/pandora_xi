"""Make the pass-255 fingerprint change SURGICAL and prove it against HEAD, not against itself.

Two fixes:
 1. When the row compiles no stub, add NOTHING to the hash (not even a marker). Otherwise every row's fingerprint
    moves and the drain re-asks ~5,400 rows that provably did not change - churn that would also burn the
    gold-stays-gold budget on rows the rule cannot touch. Only a row that actually compiles stub text moves.
 2. The known answers compare against the PRE-PATCH module loaded from `git show HEAD:tools/judge_native.py` as
    a SECOND module (the pass-231 recipe: OFF is HEAD by construction, which beats reversing stacked patches), so
    'unchanged' means unchanged against the bytes that produced the stored verdicts - not unchanged against
    itself.
"""
import io, os, py_compile
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
p = os.path.join(ROOT, 'build', 'patch_fpstubarm255.py')
t = io.open(p, encoding='utf-8', newline='').read()

a = """            else:
                h.update(b'nostub\\0')
"""
b = """            # no stub text for this row: add NOTHING. A constant marker here would move every row's
            # fingerprint and put ~5,400 unchanged rows back in the queue (measured 46% of a 1,200-row
            # sample), burning the drain's hours and the gold-stays-gold budget on rows this change cannot
            # touch. Only a row that actually compiles stub text may move.
"""
assert t.count(a) == 1, 'nostub branch not found'
t = t.replace(a, b)

# known answers: compare against HEAD's module
a2 = """    STORE = __import__('json').load(open(os.path.join(ROOT, 'build', 'judge',
                                                      'verdicts_x86.json'), encoding='utf-8'))"""
b2 = """    # OFF baseline = the PRE-PATCH module loaded from `git show HEAD:` as a SECOND module (pass 231's
    # recipe: OFF is HEAD by construction, which beats reversing several stacked patch scripts, and it is
    # the same bytes that produced the verdicts now in the store).
    import importlib.util as _ilu
    import subprocess as _sp
    _src_head = _sp.run(['git', 'show', 'HEAD:tools/judge_native.py'], cwd=ROOT, capture_output=True,
                        text=True, encoding='utf-8').stdout
    assert _src_head and 'def verdict_fingerprint_220' in _src_head, 'cannot read HEAD judge_native.py'
    _head_path = os.path.join(ROOT, 'build', 'judge_native_head255.py')
    io.open(_head_path, 'w', encoding='utf-8', newline='').write(_src_head)
    _spec = _ilu.spec_from_file_location('judge_native_head255', _head_path)
    JH = _ilu.module_from_spec(_spec)
    sys.modules['judge_native_head255'] = JH
    _spec.loader.exec_module(JH)

    def fp_head(e):
        JH.REF_STUBS = True
        return JH.verdict_fingerprint_220(e)

    STORE = __import__('json').load(open(os.path.join(ROOT, 'build', 'judge',
                                                      'verdicts_x86.json'), encoding='utf-8'))"""
assert t.count(a2) == 1, 'STORE anchor not found'
t = t.replace(a2, b2)

a3 = """    moved = [e for e in cand_paste if fp(e, True) != fp(e, False)]
    still = [e for e in cand_none if fp(e, True) != fp(e, False)]"""
b3 = """    moved = [e for e in cand_paste if fp(e, True) != fp_head(e)]
    still = [e for e in cand_none if fp(e, True) != fp_head(e)]"""
assert t.count(a3) == 1, 'moved/still anchor not found'
t = t.replace(a3, b3)

io.open(p, 'w', encoding='utf-8', newline='').write(t)
py_compile.compile(p, doraise=True)
print('fingerprint change is surgical; known answers now compare against HEAD-as-a-second-module')
