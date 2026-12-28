/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10161b10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_SetDrawMaxLine_10161b10.h"

uint32_t CTkDrawMessageWindow_SetDrawMaxLine(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
uint32_t eax = 0u;
    uint32_t edx;
    int64_t q1;
    uint32_t t2;

    q1 = (int64_t)cow_muls(0x51eb851fu, (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)) - 0x200u) * (uint32_t)(int16_t)arg1);
    t2 = (uint32_t)((int32_t)cow_qhi(q1) >> 5u);
    if ((int16_t)(t2 + (t2 >> 0x1fu) + 0x160u) <= (int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - 0xa0u))
    {
        eax = (XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u));
        edx = t2 + (t2 >> 0x1fu) + 0x160u;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u));
        edx = eax - 0xa0u;
    }
    if ((int16_t)edx >= 352) goto L_10161b77;
    xi_st16(self + (82), (uint16_t)(0x160u));
    *out_edx = edx;
    return (uint32_t)(eax);
L_10161b77: ;
    xi_st16(self + (82), (uint16_t)((uint16_t)edx));
    *out_edx = edx;
    return (uint32_t)(eax);
}
