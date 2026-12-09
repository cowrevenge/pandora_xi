/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026f510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_GetEntryTable_1026f510.h"

uint32_t Mdl_GetEntryTable(uint32_t arg1, uint32_t arg2)
{
uint32_t ecx;

    if ((int32_t)(XI_GLOBAL(uint32_t, 0x1099aed8u)) <= 0) goto L_1026f543;
    if ((XI_GLOBAL(uint32_t, 0x1099aedcu)) == 0u) goto L_1026f543;
    ecx = (XI_GLOBAL(uint32_t, 0x1099aedcu));
    if (arg1 != 0u)
    {
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(ecx));
    }
    if (arg2 != 0u)
    {
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)((XI_GLOBAL(uint32_t, 0x1099aed8u))));
    }
    return 1u;
L_1026f543: ;
    return 0u;
    return 0u;
}
