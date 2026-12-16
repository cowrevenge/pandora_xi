"""PASS 206 control: does the new release fixed point actually work?

Two questions, each with its own known-answer arm (standing discipline: an arm must be able to FIRE).

  1. on the clean tree, dangling_entries() must return []   (no false positives - or every release would
     queue the whole tree and the rounds would be pointless)
  2. it must FIND a row whose #include no longer resolves   (no false negatives - or the pass-205 failure
     mode, 'release finished successfully and left the tree unbuildable', survives)

The sabotage is a real file on disk (a temp unit with a bogus #include) AND a synthetic tuple, so both
the disk walk in header_names_present() and the detection loop in dangling_entries() are exercised. The
temp file is removed in a finally block; nothing real is renamed (the standing drain is running).
"""
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
SRC = os.path.join(HERE, 'reship_184.py')
lines = open(SRC, encoding='utf-8').read().splitlines(True)

# exec ONLY the prelude + helper defs - the module's main loop starts at 'reshipped, listed'
cut = next(i for i, ln in enumerate(lines) if ln.startswith('reshipped, listed'))
prelude = ''.join(lines[:cut])
print('executing the helper prelude (%d of %d lines; the main loop is left unrun)' % (cut, len(lines)))

sys.argv = [SRC]
ns = {'__name__': 'dangprobe206', '__file__': SRC}
exec(compile(prelude, SRC, 'exec'), ns)

dangling_entries = ns['dangling_entries']
header_names_present = ns['header_names_present']
installed_files = ns['installed_files']
ROOT = ns['ROOT']

have = header_names_present()
print('headers resolvable: %d ; installed units on disk: %d' % (len(have), len(installed_files())))

fails = []

# ---- arm 1: clean tree says clean -------------------------------------------------------------
clean = dangling_entries()
print('\n[1] clean tree -> dangling_entries() = %r' % (clean,))
if clean:
    fails.append('arm1: clean tree reports %d dangling rows: %s' % (len(clean), clean[:5]))

# ---- arm 2a: synthetic row (the detection loop) -----------------------------------------------
installed_files_orig = ns['installed_files']
bogus = 'definitely_not_a_real_header_206.h'
real_installed = installed_files_orig()
ns['installed_files'] = lambda: real_installed + [('0a0b0c0d', '<synthetic>', '#include "%s"\n' % bogus)]
got = dangling_entries()
print('[2a] synthetic row with a bogus #include -> %r' % (got,))
if got != ['0a0b0c0d']:
    fails.append('arm2a: expected the synthetic row, got %r' % (got,))
ns['installed_files'] = installed_files_orig

# ---- arm 2b: a REAL file on disk (the walk + basename match) ----------------------------------
tmp_dir = os.path.join(ROOT, 'src', 'native', 'free')
tmp_c = os.path.join(tmp_dir, 'dangprobe_0a0b0c0d.c')
try:
    with open(tmp_c, 'w', encoding='utf-8') as fh:
        fh.write('#include "%s"\nint probe_0a0b0c0d(void) { return 0; }\n' % bogus)
    got = dangling_entries()
    print('[2b] real temp unit with a bogus #include -> %r' % (got,))
    if '0a0b0c0d' not in got:
        fails.append('arm2b: the disk-walk missed the temp row, got %r' % (got,))
finally:
    if os.path.exists(tmp_c):
        os.remove(tmp_c)
    print('     temp file removed: %s' % (not os.path.exists(tmp_c),))

# ---- arm 2c: after removal it must be clean again (no residue) --------------------------------
back = dangling_entries()
print('[2c] temp file gone -> dangling_entries() = %r' % (back,))
if back:
    fails.append('arm2c: stale detection after removal: %r' % (back,))

# ---- arm 3: a row that includes a header that DOES exist must not be queued --------------------
import re
inc = re.compile(r'#include\s+"([^"]+\.h)"')
good = None
for e, _p, t in real_installed:
    m = inc.search(t)
    if m and os.path.basename(m.group(1)) in have:
        good = (e, os.path.basename(m.group(1)))
        break
print('[3] sample row that includes an existing header: %r' % (good,))
if not good:
    fails.append('arm3: no sample with an existing header - arm cannot fire')
elif good[0] in dangling_entries():
    fails.append('arm3: false positive on %r' % (good,))

print('\n%s' % ('VERDICT: PASS - the fixed point can see the break and stays quiet otherwise'
                if not fails else 'VERDICT: FAIL'))
for f in fails:
    print('  -', f)
sys.exit(1 if fails else 0)
