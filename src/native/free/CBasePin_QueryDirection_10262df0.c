/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10262df0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBasePin_QueryDirection_10262df0.h"

uint32_t CBasePin_QueryDirection(uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
uint32_t t1;

    if (arg2 != 0u) goto L_10262e00;
    return 0x80004003u;
L_10262e00: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t1));
    *out_edx = t1;
    return 0u;
    return 0u;
}
