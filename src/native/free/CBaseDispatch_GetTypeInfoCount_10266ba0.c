/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10266ba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseDispatch_GetTypeInfoCount_10266ba0.h"

uint32_t CBaseDispatch_GetTypeInfoCount(uint32_t pnx_entry, uint32_t arg2)
{
;
    switch (pnx_entry)
    {
    case 0x10266ba8u:  goto E_10266ba8;
    case 0x10266bb0u:  goto E_10266bb0;
    default: break;
    }
E_10266ba0:
    if (arg2 != 0u) goto L_10266bb0;
E_10266ba8:
    return 0x80004003u;
L_10266bb0: ;
E_10266bb0:
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(1u));
    return 0u;
    return 0u;
}
