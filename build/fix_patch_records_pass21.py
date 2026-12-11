"""Re-record the hunks my pass-21 patches invalidated inside OTHER patches' blocks.

patch_x87_slot hunk 1 records the `def fill_reg_tail(...)` signature (I appended `strict_inputs=False`)
and hunk 6 records the `vals, notes = fill_reg_tail(...)` call (I appended the kwarg), and
patch_reg_tail_covered records the pool-covered block (I guarded the pnx_entry clobber). Their controls
therefore report 'a hunk is installed under text the patch does not record', which means the negative
arm would not remove the rule it claims to test.

Fix, mechanically and safely: take the span from the SHIPPED generator as the after-text, keep the
recorded before-text (that is the sabotage), and write the list with repr() so a block containing
triple quotes cannot break the patch file.
"""
import importlib
import io
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'build'))
GEN = os.path.join(ROOT, 'tools', 'nativeize.py')
gen = io.open(GEN, encoding='utf-8').read()


def span(start, end_marker, label):
    if gen.count(start) != 1:
        print('  %s: start anchor appears %d times, refusing to guess' % (label, gen.count(start)))
        return None
    i = gen.index(start)
    j = gen.find(end_marker, i)
    if j < 0:
        print('  %s: end anchor %r not found after the start' % (label, end_marker[:40]))
        return None
    return gen[i:j + len(end_marker)]


def rewrite(patch_name, updates):
    """updates: {hunk_index: new_after_text}"""
    mod = importlib.import_module(patch_name)
    hunks = [list(h) for h in mod.HUNKS]
    for i, text in updates.items():
        if text is None:
            print('  %s hunk %d: span not found, leaving it alone' % (patch_name, i))
            return False
        hunks[i][1] = text
    p = os.path.join(ROOT, 'build', patch_name + '.py')
    src = io.open(p, encoding='utf-8').read()
    m = re.search(r'(?m)^HUNKS = \[.*?^\]\n', src, re.S)
    if not m:
        print('  %s: no HUNKS assignment found' % patch_name)
        return False
    src = src[:m.start()] + 'HUNKS = ' + repr([tuple(h) for h in hunks]) + '\n' + src[m.end():]
    with io.open(p, 'w', encoding='utf-8', newline='') as fh:
        fh.write(src)
    import py_compile
    py_compile.compile(p, doraise=True)
    print('  %s: re-recorded %d hunk(s) from the shipped generator' % (patch_name, len(updates)))
    return True


ok = True
s1 = span('def callee_param_proved_unused(callee, entry, name):',
          "                  callee=None, callee_entry=None, strict_inputs=False):",
          'x87 hunk 1 (fill_reg_tail signature)')
s6 = span('            vals, notes = fill_reg_tail(params[len(_out):], out, _callee_scratch, regvals,',
          "strict_inputs=_aligned)",
          'x87 hunk 6 (the call site)')
ok &= rewrite('patch_x87_slot', {0: s1, 5: s6})

s2 = span("        elif int(ent.get('n_in', 0) or 0) or int(ent.get('n_outs', 0) or 0):",
          '        return _out\n',
          'reg_tail_covered hunk 1 (pool-covered block)')
ok &= rewrite('patch_reg_tail_covered', {0: s2})

print('RECORD repaired' if ok else 'RECORD NOT FULLY REPAIRED')
sys.exit(0 if ok else 1)
