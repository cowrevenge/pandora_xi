/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f1980 */
#define XI_TYPED
#include "POL_STATUS_OnlineMessageModeGet_100f1980.h"
#include "sqPlayOnlineSearchPolIdCheck_10310141.h"

void POL_STATUS_OnlineMessageModeGet(uint32_t param_1, uint32_t param_2, void *in_ecx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_2;
    *out_eax = param_1;
    (sqPlayOnlineSearchPolIdCheck(in_ecx, (uint32_t)(*out_edx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define POL_STATUS_OnlineMessageModeGet(a0, a1, a2, a3, a4, a5) POL_STATUS_OnlineMessageModeGet((a0), (a1), (void *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
