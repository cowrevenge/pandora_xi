/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10311eaa.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10311eaa_10311eaa.h"

void fn_10311eaa(uint32_t arg1, uint32_t arg2, uint32_t in_edx)
{
uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    t1 = xi_ld16(XI_PTR(unsigned char *, arg2) + (0));
    xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)((uint16_t)t1));
    ecx = arg2;
    edx = (in_edx & 0xffff0000u) | t1;
    esi = arg1 + 2u;
L_10311ebc: ;
    if ((uint16_t)edx == 0u) goto L_10311ecd;
    ecx = ecx + 2u;
    t2 = xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
    xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)((uint16_t)t2));
    edx = (edx & 0xffff0000u) | t2;
    esi = esi + 2u;
    goto L_10311ebc;
L_10311ecd: ;
    return;
}
