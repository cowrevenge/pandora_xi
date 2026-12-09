/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101079f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaSetQueryRank_101079f0.h"

uint32_t FFWCaSetQueryRank(uint32_t arg1, uint32_t in_edx)
{
uint32_t eax;

    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0x10000u) == 0u) goto L_10107a13;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(eax & 0xfffeffffu));
    xi_st8(XI_PTR(unsigned char *, arg1) + (76), (uint8_t)((uint8_t)(in_edx | 0xffu)));
    xi_st8(XI_PTR(unsigned char *, arg1) + (77), (uint8_t)((uint8_t)(in_edx | 0xffu)));
    return 1u;
L_10107a13: ;
    return 0u;
    return eax;
}
