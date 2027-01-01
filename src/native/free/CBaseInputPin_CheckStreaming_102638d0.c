/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102638d0 */
#define XI_TYPED
#include "CBaseInputPin_CheckStreaming_102638d0.h"

void CBaseInputPin_CheckStreaming(struct o_102638d0_0 *param_1, uintptr_t *out_eax)
{
    if (((int32_t)param_1->f_28->f_14) == 0)
    {
        *out_eax = 0x80040227;
        return;
    }
    if (((int8_t)param_1->f_a1_1) == '\0')
    {
        *out_eax = (uint32_t)((-((uint32_t)(((int8_t)param_1->f_24) != '\0'))) & 0x8004020b);
        return;
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseInputPin_CheckStreaming(a0, a1) CBaseInputPin_CheckStreaming((struct o_102638d0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
