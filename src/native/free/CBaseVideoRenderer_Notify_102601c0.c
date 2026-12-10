/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102601c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseVideoRenderer_Notify_102601c0.h"

uint32_t CBaseVideoRenderer_Notify(uint32_t arg4, uint32_t arg1, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;

    if ((int32_t)arg4 < 1000) goto L_102601db;
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
    return 0u;
L_102601db: ;
    t1 = xi_divs(0x172dd680u, arg4 + 0xa7u);
    t2 = xi_mods(0x172dd680u, arg4 + 0xa7u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t1 - 0x50910u));
    *out_edx = arg1;
    return 0u;
    return 0u;
}
