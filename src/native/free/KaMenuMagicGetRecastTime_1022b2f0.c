/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022b2f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicGetRecastTime_1022b2f0.h"

uint32_t KaMenuMagicGetRecastTime(uint32_t arg1)
{
int64_t q1;
    uint32_t t2;

    if ((int32_t)arg1 < 0) goto L_1022b320;
    if ((int32_t)arg1 >= 1025) goto L_1022b320;
    q1 = (int64_t)cow_muls(0x88888889u, (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, 0x106671e0u + arg1 * 2u)) + 0x3bu);
    t2 = (uint32_t)((int32_t)(cow_qhi(q1) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, 0x106671e0u + arg1 * 2u)) + 0x3bu) >> 5u);
    return t2 + (t2 >> 0x1fu);
L_1022b320: ;
    return 0xffffffffu;
    return 0u;
}
