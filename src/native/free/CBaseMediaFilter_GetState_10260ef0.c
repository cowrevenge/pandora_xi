/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10260ef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseMediaFilter_GetState_10260ef0.h"

uint32_t CBaseMediaFilter_GetState(uint32_t arg1, uint32_t arg3, uint32_t *out_edx)
{
uint32_t t1;

    if (arg3 != 0u) goto L_10260f00;
    return 0x80004003u;
L_10260f00: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t1));
    *out_edx = t1;
    return 0u;
    return 0u;
}
