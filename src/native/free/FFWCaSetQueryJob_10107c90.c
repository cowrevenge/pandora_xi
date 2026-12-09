/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10107c90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaSetQueryJob_10107c90.h"

uint32_t FFWCaSetQueryJob(uint32_t arg1, uint32_t arg2)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;

    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 8u) != 0u) goto L_10107cb2;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 8u;
    t1 = (eax & 0xffffff00u) | (uint8_t)(eax | 8u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t1));
    xi_st16(XI_PTR(unsigned char *, arg1) + (70), (uint16_t)((uint16_t)arg2));
    return 1u;
L_10107cb2: ;
    return 0u;
    return eax;
}
