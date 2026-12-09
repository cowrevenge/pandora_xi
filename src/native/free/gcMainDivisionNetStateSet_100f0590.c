/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f0590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcMainDivisionNetStateSet_100f0590.h"

uint32_t gcMainDivisionNetStateSet(uint32_t arg1, uint32_t in_eax)
{
uint32_t ecx;
    uint32_t t1;

    if ((XI_GLOBAL(uint32_t, 0x104df770u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104df770u));
        goto L_100f059d;
    }
    return in_eax & 0xffffff00u;
L_100f059d: ;
    xi_st8(XI_PTR(unsigned char *, ecx) + (86294), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (0))));
    t1 = xi_ld8(XI_PTR(unsigned char *, arg1) + (1));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (86295), (uint8_t)((uint8_t)t1));
    return ((arg1 | t1) & 0xffffff00u) | 1u;
    return 0u;
}
