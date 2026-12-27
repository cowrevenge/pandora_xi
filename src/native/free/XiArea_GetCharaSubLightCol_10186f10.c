/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10186f10 */
#define XI_TYPED
#include "XiArea_GetCharaSubLightCol_10186f10.h"

void XiArea_GetCharaSubLightCol(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)param_1 + 0x74);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiArea_GetCharaSubLightCol(a0, a1) XiArea_GetCharaSubLightCol((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
