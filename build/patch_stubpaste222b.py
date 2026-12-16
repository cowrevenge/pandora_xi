r"""PASS 222b (Phase 1): the stub paste must bind where the station actually puts the guest.

build/patch_stubseam222.py made the stub DECISION see a row's recorded tail_seam target, but build/seamdrift222.py
still showed `pasted=[]` on those rows. The reason is one line in _paste_stubs:

    m = re.search(r'^[A-Za-z_][\w\s\*]*\bcow_fn_%s\s*\(' % entry, shim_txt, re.M)
    if not m:
        return None          # nothing to bind to: leave the shim exactly as the station wrote it

A TAIL-SEAM shim has no `cow_fn_<entry>`. The real generated shim for 0x100299e0 is

    void cow_stub_call(Guest* g, unsigned target, GuestFn real);
    static void pnx_seam_real_100299e0(Guest *g){ (void)g; MathVector_Nop(); g->esp += 4u; }
    void pnx_tail_100279a0_100299e0(){ cow_stub_call(pnx_seam_g_100299e0, 0x100279a0u, pnx_seam_real); }
    void cow_lift_100299e0(Guest* g){ pnx_seam_g_100299e0 = g; ... MathVector_Nop_on_static_object_e(...); }

`cow_lift_<entry>` is the function that receives the Guest* and runs the unit under test - precisely the right place
to bind `pnx_ref_guest = g;`. The paste was giving up because it knew only one spelling of the entry function, so
the seam rows silently kept their callee's real body (and pass 219's STUBBED_CALLERS never got a chance).

THE RULE: accept the entry's own function under either spelling the station emits, and bind there. Fail closed as
before - no such function, no paste - so this can only attach a stub the decision has already made, never invent one.

MECHANICS: the hunk is built by EXTRACTING the function from the file and transforming it (the pass-218 lesson:
read the anchor out of the target instead of typing escapes), then asserting the transformation actually differs.

KNOWN ANSWERS asserted inside the apply gate:
  * the seam row 100299e0 must paste - the result carries the stub block, and the binding line must land INSIDE
    cow_lift_100299e0's body, before the call to the unit;
  * a shim with neither name must still return None.
"""
import io
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')
BAK = TARGET + '.bak222p'


def _read():
    raw = io.open(TARGET, encoding='utf-8', newline='').read()
    return raw.replace('\r\n', '\n'), '\r\n' in raw


def _write(text, crlf):
    io.open(TARGET, 'w', encoding='utf-8', newline='').write(text.replace('\n', '\r\n') if crlf else text)


def _restore(crlf):
    _write(io.open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)


def _bail(crlf, why):
    print('  %s' % why)
    if os.environ.get('PATCH_KEEP', '') == '1':
        print('  PATCH_KEEP=1: leaving it applied for measurement')
        return
    _restore(crlf)
    print('  restored')


def extract(text):
    """The _paste_stubs function, taken out of the file so the anchor can never be mistyped."""
    i = text.index('def _paste_stubs(shim_txt, entry, stub_src):')
    j = text.index('\n_NATIVE_INDEX', i)
    return text[i:j]


def transform(block):
    if 'cow_(?:fn|lift)_%s' in block:
        return block
    return block.replace('cow_fn_%s', 'cow_(?:fn|lift)_%s')


def main():
    text, crlf = _read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            print('no backup at', BAK)
            return 1
        _restore(crlf)
        chk, _ = _read()
        print('reverted the paste site; seam rule still present: %s' % ('STUB_SEAM222 =' in chk))
        print('pass 219 STUBBED_CALLERS still present: %s' % ('STUBBED_CALLERS' in chk))
        return 0
    if 'cow_(?:fn|lift)_%s' in text:
        print('already applied')
        return 1
    old = extract(text)
    new = transform(old)
    if new == old:
        print('the transformation changed nothing - abort (the function does not say what I think it says)')
        return 1
    n = text.count(old)
    print('extracted function found %d time(s) (want 1); %d characters' % (n, len(old)))
    if n != 1:
        return 1
    io.open(BAK, 'w', encoding='utf-8', newline='').write(text.replace('\n', '\r\n') if crlf else text)
    text = text.replace(old, new, 1)
    _write(text, crlf)
    r = subprocess.run([sys.executable, '-m', 'py_compile', TARGET], capture_output=True, text=True)
    if r.returncode:
        print('py_compile FAILED\n', r.stderr[-1500:])
        _restore(crlf)
        return 1
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    sys.modules.pop('judge_native', None)
    import judge_native as JN
    shim = os.path.join(JN.JUDGE_SRC, 'cow_100299e0.c')
    if not os.path.exists(shim):
        _bail(crlf, 'no seam shim on disk to test the known answer against')
        return 1
    txt = io.open(shim, encoding='utf-8', errors='replace').read()
    # the real block from _ref_stub_block always ENDS with a newline; a stub without one would be glued onto the
    # entry function s line and the ^-anchored pattern below could not reach it (that is what made this known
    # answer report None when the rule was fine).
    STUB = 'void MathVector_Nop(void) { (void)0; }   /* STUBMARK */\n'
    out = JN._paste_stubs(txt, '100299e0', STUB)
    if not out:
        _bail(crlf, 'the seam shim still refuses to paste')
        return 1
    if 'STUBMARK' not in out or 'pnx_ref_guest = g;' not in out:
        _bail(crlf, 'pasted, but the block or the binding line is missing')
        return 1
    i_lift = out.index('void cow_lift_100299e0(Guest* g)')
    i_bind = out.index('pnx_ref_guest = g;')
    i_call = out.index('MathVector_Nop_on_static_object_e(')
    ok_order = out.index('STUBMARK') < i_lift < i_bind < i_call
    print('known answer: stub block before the entry function, binding inside it before the unit call: %s'
          % ok_order)
    if not ok_order:
        _bail(crlf, 'the binding landed in the wrong place')
        return 1
    none_out = JN._paste_stubs('#include "cow.h"\nvoid something_else(void){}\n', '100299e0', 'X;')
    print('control: a shim with neither name -> %r (want None)' % (none_out,))
    if none_out is not None:
        _bail(crlf, 'the rule no longer fails closed')
        return 1
    print('applied pass 222b: the stub paste binds at the entry function under either spelling')
    return 0


if __name__ == '__main__':
    sys.exit(main())
