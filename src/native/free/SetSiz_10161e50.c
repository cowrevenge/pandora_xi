/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10161e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SetSiz_10161e50.h"

uint32_t SetSiz(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    int64_t q3;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;

    if ((int16_t)arg1 >= 0) goto L_10161e6a;
    t1 = (XI_GLOBAL(uint32_t, 0x1062193cu));
    t2 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu))) + (82));
    xi_st16(self + (82), (uint16_t)((uint16_t)t2));
    *out_edx = (in_edx & 0xffff0000u) | t2;
    return t1;
L_10161e6a: ;
    q3 = (int64_t)cow_muls(0x51eb851fu, (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)) - 0x200u) * (uint32_t)(int16_t)arg1);
    t4 = (uint32_t)((int32_t)cow_qhi(q3) >> 5u);
    if ((int16_t)(t4 + (t4 >> 0x1fu) + 0x160u) <= (int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - 0xa0u))
    {
        eax = (XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u));
        edx = t4 + (t4 >> 0x1fu) + 0x160u;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u));
        edx = eax - 0xa0u;
    }
    if ((int16_t)edx < 352)
    {
        edx = 0x160u;
    }
    xi_st16(self + (82), (uint16_t)((uint16_t)edx));
    *out_edx = edx;
    return eax;
}
