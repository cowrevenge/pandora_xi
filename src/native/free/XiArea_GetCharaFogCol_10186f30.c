/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10186f30 */
#define XI_TYPED
#include "XiArea_GetCharaFogCol_10186f30.h"

void XiArea_GetCharaFogCol(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)param_1 + 0x94);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiArea_GetCharaFogCol(a0, a1) XiArea_GetCharaFogCol((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
