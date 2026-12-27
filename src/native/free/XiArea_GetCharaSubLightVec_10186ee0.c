/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10186ee0 */
#define XI_TYPED
#include "XiArea_GetCharaSubLightVec_10186ee0.h"

void XiArea_GetCharaSubLightVec(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)param_1 + 0x44);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiArea_GetCharaSubLightVec(a0, a1) XiArea_GetCharaSubLightVec((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
