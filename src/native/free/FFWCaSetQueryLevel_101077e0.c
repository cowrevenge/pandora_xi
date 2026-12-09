/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101077e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaSetQueryLevel_101077e0.h"

uint32_t FFWCaSetQueryLevel(uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
uint32_t eax;
    uint32_t t1;

    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0x10u) != 0u) goto L_1010782a;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t1 = (eax & 0xffffff00u) | (uint8_t)(eax | 0x10u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t1));
    xi_st16(XI_PTR(unsigned char *, arg1) + (28), (uint16_t)((uint8_t)arg2));
    if ((uint8_t)arg3 <= (uint8_t)arg2) goto L_10107818;
    xi_st16(XI_PTR(unsigned char *, arg1) + (30), (uint16_t)((uint8_t)arg3));
    return 1u;
L_10107818: ;
    xi_st16(XI_PTR(unsigned char *, arg1) + (30), (uint16_t)((uint8_t)arg2));
    return 1u;
L_1010782a: ;
    return 0u;
    return eax;
}
