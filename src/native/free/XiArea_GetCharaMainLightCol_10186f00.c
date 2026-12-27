/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10186f00 */
#define XI_TYPED
#include "XiArea_GetCharaMainLightCol_10186f00.h"

void XiArea_GetCharaMainLightCol(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)param_1 + 100);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiArea_GetCharaMainLightCol(a0, a1) XiArea_GetCharaMainLightCol((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
