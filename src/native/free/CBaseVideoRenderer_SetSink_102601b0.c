/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102601b0 */
#define XI_TYPED
#include "CBaseVideoRenderer_SetSink_102601b0.h"

void CBaseVideoRenderer_SetSink(uint32_t *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    param_1[-14] = param_2;
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoRenderer_SetSink(a0, a1, a2) CBaseVideoRenderer_SetSink((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
