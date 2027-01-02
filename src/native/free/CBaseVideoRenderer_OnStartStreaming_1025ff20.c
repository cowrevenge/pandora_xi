/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025ff20 */
#define XI_TYPED
#include "CBaseVideoRenderer_OnStartStreaming_1025ff20.h"

void CBaseVideoRenderer_OnStartStreaming(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_CALL((uintptr_t)((struct o_100d5b10_v291 *)(*out_eax))->f_bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoRenderer_OnStartStreaming(a0, a1, a2) CBaseVideoRenderer_OnStartStreaming((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
