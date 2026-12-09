/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102613a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseFilter_GetState_102613a0.h"

uint32_t CBaseFilter_GetState(uint32_t arg1, uint32_t arg3, uint32_t *out_edx)
{
uint32_t t1;

    if (arg3 != 0u) goto L_102613b0;
    return 0x80004003u;
L_102613b0: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t1));
    *out_edx = t1;
    return 0u;
    return 0u;
}
