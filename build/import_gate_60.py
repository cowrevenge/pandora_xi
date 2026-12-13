"""Import tools/nativeize.py the way a run does, so a module-level regex bug is caught here.

py_compile only COMPILES the file; a module-level `re.compile` with an unbalanced group is a runtime
error and it takes down every producer that imports the module. That is exactly how the pass-60 helper
came back as 'unbalanced parenthesis' after a green py_compile, so this gate exists.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
try:
    import nativeize as NZ                                      # noqa: F401
except Exception as exc:                                        # noqa: BLE001
    print('IMPORT FAILED: %s' % exc)
    sys.exit(1)
print('import ok; rebind_int_expr present: %s' % hasattr(NZ, 'rebind_int_expr'))
if hasattr(NZ, 'rebind_int_expr'):
    T = {'in_edi': 'uint32_t', 'machine_ebx': 'uint32_t', 'eax': 'uint32_t',
         'obj': 'struct Foo *', 'p': 'unsigned char *'}
    CASES = [
        ('machine_ebx - 0x10u', True, 'the class that opened this pass'),
        ('0x10057fd8u', True, 'an integer literal'),
        ('in_edi', True, 'a name the model types uint32_t'),
        ('(in_edi + 4) & ~3u', True, 'parens, add, mask'),
        ('(int32_t)(eax * 8) - 16', True, 'an integer cast over arithmetic'),
        ('xi_ld32(pnx_sp0 + (8))', True, 'a load is a 32-bit value'),
        ('obj', False, 'a pointer-typed name is not a guest address value'),
        ('(uint32_t)(uintptr_t)p', False, 'a host-pointer crossing must refuse'),
        ('foo(1, 2)', False, 'an unmodelled call must refuse'),
        ('a > b', False, 'a comparison must refuse'),
        ('a ? b : c', False, 'a ternary must refuse'),
        ('x + ', False, 'a dangling operand must refuse'),
        ('', False, 'empty must refuse'),
        ('esi', False, 'a name the model does not type must refuse'),
        ('p->field', False, 'a field read must refuse'),
    ]
    bad = []
    for expr, want, why in CASES:
        got = bool(NZ.rebind_int_expr(expr, T))
        if got != want:
            bad.append('%r -> %s, wanted %s (%s)' % (expr, got, want, why))
    print('predicate: %d/%d as expected' % (len(CASES) - len(bad), len(CASES)))
    for b in bad:
        print('   MISMATCH %s' % b)
    sys.exit(1 if bad else 0)
