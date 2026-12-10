/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018bca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDateTime_GetSecond_1018bca0.h"

uint32_t XiDateTime_GetSecond(unsigned char *self)
{
int64_t q3;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;

    t1 = xi_divs(xi_ld32(self + (0)), 0xe10u);
    t2 = xi_mods(xi_ld32(self + (0)), 0xe10u);
    q3 = (int64_t)cow_muls(0x88888889u, t2);
    t4 = (uint32_t)((int32_t)(t2 + cow_qhi(q3)) >> 5u);
    return t4 + (t4 >> 0x1fu);
    return 0u;
}
