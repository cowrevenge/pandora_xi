/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018bcd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDateTime_GetMinute_1018bcd0.h"

uint32_t XiDateTime_GetMinute(unsigned char *self)
{
int64_t q3;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;

    t1 = xi_divs(xi_ld32(self + (0)), 0x34bc0u);
    t2 = xi_mods(xi_ld32(self + (0)), 0x34bc0u);
    q3 = (int64_t)cow_muls(0x91a2b3c5u, t2);
    t4 = (uint32_t)((int32_t)(t2 + cow_qhi(q3)) >> 0xbu);
    return t4 + (t4 >> 0x1fu);
    return 0u;
}
