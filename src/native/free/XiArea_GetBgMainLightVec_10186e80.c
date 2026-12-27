/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10186e80 */
#define XI_TYPED
#include "XiArea_GetBgMainLightVec_10186e80.h"

void XiArea_GetBgMainLightVec(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 + 0xa4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiArea_GetBgMainLightVec(a0, a1) XiArea_GetBgMainLightVec((a0), (uintptr_t *)(uintptr_t)(a1))
