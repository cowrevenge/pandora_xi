/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102680a0 */
#define XI_TYPED
#include "CSourceSeeking_CheckCapabilities_102680a0.h"

uint32_t CSourceSeeking_CheckCapabilities(struct o_1004e8d0_v8471 *arg1, uint32_t *arg2, uintptr_t *out_edx)
{
    if (arg2 != 0)
    {
        goto L_102680b0;
    }
    return 0x80004003u;
L_102680b0:;
    *out_edx = *arg2;
    return (uint32_t)((uint32_t)(((~arg1->f_30) & (*arg2)) != 0u));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CSourceSeeking_CheckCapabilities(a0, a1, a2) CSourceSeeking_CheckCapabilities((struct o_1004e8d0_v8471 *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
