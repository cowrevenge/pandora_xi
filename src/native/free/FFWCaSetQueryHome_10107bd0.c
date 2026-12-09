/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10107bd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaSetQueryHome_10107bd0.h"

uint32_t FFWCaSetQueryHome(uint32_t arg1, uint32_t arg2)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;

    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 4u) != 0u) goto L_10107bf3;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 4u;
    xi_st16(XI_PTR(unsigned char *, arg1) + (68), (uint16_t)((uint8_t)arg2));
    t1 = (eax & 0xffffff00u) | (uint8_t)(eax | 4u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t1));
    return 1u;
L_10107bf3: ;
    return 0u;
    return eax;
}
