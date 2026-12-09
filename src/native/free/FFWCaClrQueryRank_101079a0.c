/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101079a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaClrQueryRank_101079a0.h"

uint32_t FFWCaClrQueryRank(uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
uint32_t eax;

    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0x10000u) != 0u) goto L_101079e2;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(eax | 0x10000u));
    xi_st8(XI_PTR(unsigned char *, arg1) + (76), (uint8_t)((uint8_t)arg2));
    if ((uint8_t)arg3 <= (uint8_t)arg2) goto L_101079d1;
    xi_st8(XI_PTR(unsigned char *, arg1) + (77), (uint8_t)((uint8_t)arg3));
    return 1u;
L_101079d1: ;
    xi_st8(XI_PTR(unsigned char *, arg1) + (77), (uint8_t)((uint8_t)arg2));
    return 1u;
L_101079e2: ;
    return 0u;
    return eax;
}
