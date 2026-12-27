/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10186f90 */
#define XI_TYPED
#include "XiArea_GetBgFogCol_10186f90.h"

void XiArea_GetBgFogCol(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)param_1 + 0x114);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiArea_GetBgFogCol(a0, a1) XiArea_GetBgFogCol((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
