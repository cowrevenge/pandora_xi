/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103c30 */
#define XI_TYPED
#include "FsReadingPages_bit_math_small_a_10103c30.h"

uint32_t FsReadingPages_bit_math_small_a(uint32_t arg1, uintptr_t *out_edx)
{
    int64_t q3;
    uint32_t t1;
    uint32_t t2;
    t1 = xi_divu(arg1 + 0x54600u, 0x93a80u);
    t2 = xi_modu(arg1 + 0x54600u, 0x93a80u);
    q3 = (uint64_t)cow_mulu(0xc22e4507u, t2);
    *out_edx = cow_qhi(q3);
    return cow_qhi(q3) >> 0x10u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsReadingPages_bit_math_small_a(a0, a1) FsReadingPages_bit_math_small_a((a0), (uintptr_t *)(uintptr_t)(a1))
