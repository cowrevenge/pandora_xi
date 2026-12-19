"""Pass 252b gate: py_compile the station, then ask the FIXED predicate the known answers - including the
body-only text the ladder really receives (the case the first version could not see)."""
import os
import py_compile
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak252b'
try:
    py_compile.compile(TARGET, doraise=True)
except Exception as exc:                                            # noqa: BLE001
    print('PY_COMPILE FAILED: %r' % exc, flush=True)
    if os.path.exists(BAK):
        import shutil
        shutil.copyfile(BAK, TARGET)
        print('restored from backup', flush=True)
    sys.exit(1)
print('py_compile clean', flush=True)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.modules.pop('nativeize', None)
import nativeize as NZ                                              # noqa: E402

real = ("    uint32_t t1;\n    uint32_t t2;\n\n    *out_edx = in_edx;\n"
        "    t1 = cow_thiscall(g, COW_IMG(0x10075060u), (XI_GLOBAL(uint32_t, 0x1047d140u)), 1, self);\n"
        "    t2 = (*out_edx);\n    *out_edx = t2;\n    return t1;\n")
cases = [
    ('100749e0 body: edx is the live word', NZ.caller_reg_word_252(real, 'edx'), '(*out_edx)'),
    ('eax has no word in that body', NZ.caller_reg_word_252(real, 'eax'), None),
    ('body-only use of in_<reg> counts', NZ.caller_reg_word_252('  return f(in_eax);', 'eax'), 'in_eax'),
    ('NOT entry once the live word is assigned',
     NZ.caller_reg_word_252('  q = in_eax;  *out_eax = 7u;', 'eax'), None),
    ('no word at all', NZ.caller_reg_word_252('  return 1u;', 'esi'), None),
    ('out_edx1 does not answer for edx', NZ.caller_reg_word_252('  x = (*out_edx1);', 'edx'), None),
    ('in_edx2 does not answer for edx', NZ.caller_reg_word_252('  y = in_edx2;', 'edx'), None),
    ('switch defaults OFF', NZ.livereg252_on(), False),
    ('pointer type guard still refuses', NZ._ty252_ok_252(['struct X *'], 0), False),
    ('the other rules survived: copy-back default ON', NZ.copyback250_on(), True),
    ('the other rules survived: sp0 default OFF', NZ.sp0_as_value_on(), False),
]
bad = []
for name, got, want in cases:
    flag = 'ok ' if got == want else 'BAD'
    if got != want:
        bad.append(name)
    print('  %s %-44s got=%r want=%r' % (flag, name, got, want), flush=True)
if bad:
    print('\nFAILED: %s  -> restoring backup' % bad, flush=True)
    import shutil
    shutil.copyfile(BAK, TARGET)
    sys.exit(1)
print('\nALL KNOWN ANSWERS PASS (predicate fixed)', flush=True)
