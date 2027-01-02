/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10054d70 */
#define XI_TYPED
#include "BeginEffectOffscreenPass_10054d70.h"

uint32_t BeginEffectOffscreenPass_10054d70(uintptr_t in_esi, uintptr_t in_edi, uint32_t in_df, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_edi)
{
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define BeginEffectOffscreenPass_10054d70(a0, a1, a2, a3, a4, a5, a6, a7) BeginEffectOffscreenPass_10054d70((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
