/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018bd00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDateTime_GetHour_1018bd00.h"

uint32_t XiDateTime_GetHour(unsigned char *self)
{
int64_t q3;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;

    t1 = xi_divs(xi_ld32(self + (0)), 0x4f1a00u);
    t2 = xi_mods(xi_ld32(self + (0)), 0x4f1a00u);
    q3 = (int64_t)cow_muls(0x9b583739u, t2);
    t4 = (uint32_t)((int32_t)(t2 + cow_qhi(q3)) >> 0x11u);
    return t4 + (t4 >> 0x1fu);
    return 0u;
}
