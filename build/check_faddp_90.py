"""Pass 90: prove xi_faddp compiles AND behaves, at both widths, before the rewriter uses it.

A transcribed rule is only as good as the transcript. This TU asserts the two behaviours the vendor header
records as measured: with two NaNs the result carries the DESTINATION payload (not the src's, and not the
plain sum's), and a normal addition is exact. It also proves the header still compiles at -m64 and -m32
(the pointer-width gate), because xi_native.h is on the native include path for every unit.
"""
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CLANG = r'C:\Program Files\LLVM\bin\clang.exe'
TU = os.path.join(ROOT, 'build', 'faddp_90_tu.c')
EXE = os.path.join(ROOT, 'build', 'faddp_90.exe')
SRC = r'''
#include <stdio.h>
#include <stdint.h>
#include "xi_native.h"

static uint64_t bits(double d) { union { double d; uint64_t u; } b; b.d = d; return b.u; }

int main(void)
{
    double a = 1.0, b = 2.0;
    uint64_t na = 0x7FF800000000FFFFull;   /* a NaN with an identifiable payload FFFF */
    uint64_t nb = 0x7FF8000000001234ull;   /* a different NaN, payload 1234 */
    double da, db;
    union { uint64_t u; double d; } ua, ub;
    int fails = 0;
    if (xi_faddp(a, b) != 3.0) { printf("FAIL plain sum\n"); fails++; }
    ua.u = na; ub.u = nb;
    /* two NaNs: the DESTINATION survives, quieted */
    if (bits(xi_faddp(ua.d, ub.d)) != (na | 0x0008000000000000ull)) {
        printf("FAIL two-nan keeps dest payload: got %016llx want %016llx\n",
               (unsigned long long)bits(xi_faddp(ua.d, ub.d)), (unsigned long long)(na | 0x800000000000ull));
        fails++;
    }
    /* the opposite order keeps the OTHER destination - proves it is not src-choosing */
    if (bits(xi_faddp(ub.d, ua.d)) != (nb | 0x0008000000000000ull)) {
        printf("FAIL two-nan reversed keeps src: got %016llx\n",
               (unsigned long long)bits(xi_faddp(ub.d, ua.d)));
        fails++;
    }
    /* one NaN: arithmetic propagates (no quieting branch taken). NOTE the first version of this
     * line compared the result to itself with !=, which is TRUE for every NaN - the code was fine
     * and the test was wrong. Ask for NaN-ness, not for identity. */
    {
        double r = xi_faddp(ua.d, b);
        if (!(r != r)) { printf("FAIL one-nan should stay NaN\n"); fails++; }
        /* and the payload must be the NaN operand's, quieted - not the dest-choosing branch */
        if ((bits(r) & 0x000FFFFFFFFFFFFFull) != (na & 0x000FFFFFFFFFFFFFull)) {
            printf("FAIL one-nan payload: got %016llx want %016llx\n",
                   (unsigned long long)bits(r), (unsigned long long)(na & 0x000FFFFFFFFFFFFFull));
            fails++;
        }
    }
    /* POISON CONTROL: if a src-choosing variant gave the same answer, this data would not test the
     * rule at all - so demand that the two differ, and that the helper is the one keeping dest. */
    {
        double plain = ua.d + ub.d;                 /* the expression the rewriter used before */
        uint64_t pb = bits(plain);
        uint64_t want = bits(xi_faddp(ua.d, ub.d));
        if (pb == want) {
            printf("NOTE plain sum already keeps the dest payload on this host; the rule is not "
                   "distinguishable here (data problem, not a code problem)\n");
        } else if ((pb & 0x000FFFFFFFFFFFFFull) != (nb & 0x000FFFFFFFFFFFFFull)) {
            printf("FAIL poison: plain sum chose neither operand (%016llx)\n",
                   (unsigned long long)pb);
            fails++;
        } else {
            printf("poison control OK: plain sum kept the SRC payload (%016llx), the helper kept DEST "
                   "(%016llx)\n", (unsigned long long)pb, (unsigned long long)want);
        }
    }
    if (!fails) printf("xi_faddp OK\n");
    return fails;
}
'''


def main():
    open(TU, 'w', encoding='utf-8').write(SRC)
    inc = ['-I', os.path.join(ROOT, 'src', 'native', 'include'),
           '-I', os.path.join(ROOT, 'types'), '-I', os.path.join(ROOT, 'src', 'native')]
    rc = 0
    for arch, extra in (('-m64', ['-target', 'x86_64-pc-windows-msvc']),
                        ('-m32', ['-target', 'i386-pc-windows-msvc'])):
        if arch == '-m64':
            out, pre = EXE, []
        else:
            # -m32 is a COMPILE check only; linking to os.devnull makes lld-link fail with
            # "failed to write output 'nul': permission denied", which is the harness, not the header
            out, pre = os.path.join(ROOT, 'build', 'faddp_90_32.obj'), ['-c']
        cmd = [CLANG, arch] + extra + pre + ['-std=c11', '-g0'] + inc + [TU, '-o', out]
        p = subprocess.run(cmd, capture_output=True, text=True, timeout=300)
        if p.returncode != 0:
            print('COMPILE %s FAILED' % arch)
            print(((p.stdout or '') + (p.stderr or ''))[:1200])
            rc = 1
            continue
        print('compile %s: ok' % arch)
    if rc:
        return rc
    q = subprocess.run([EXE], capture_output=True, text=True, timeout=120)
    print('run  :', (q.stdout or '').strip(), (q.stderr or '').strip()[:300])
    return q.returncode


if __name__ == '__main__':
    sys.exit(main())
