/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10103c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsReadingPages_bit_math_small_a_10103c30.h"

uint32_t FsReadingPages_bit_math_small_a(uint32_t arg1, uint32_t *out_edx)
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
