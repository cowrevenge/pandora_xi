/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10107610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaAddQueryId_10107610.h"

uint32_t FFWCaAddQueryId(uint32_t arg1, uint32_t arg2, uint32_t in_eax)
{
uint32_t eax;

    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) >= 0x14u) goto L_10107633;
    eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1 + (uint16_t)eax * 4u + 4u), (uint32_t)(arg2));
    xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) + 1u)));
    return 1u;
L_10107633: ;
    return 0u;
    return eax;
}
