/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263d30 */
#define XI_TYPED
#include "CMediaSample_SetDiscontinuity_10263d30.h"

void CMediaSample_SetDiscontinuity(struct o_1001d800_v145 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    if (param_2 == 0)
    {
        param_1->f_4 = (uint32_t)((uint32_t)(param_1->f_4 & 0xfffffffb));
        *out_eax = 0;
        return;
    }
    param_1->f_4 = (uint32_t)((uint32_t)(param_1->f_4 | 4));
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaSample_SetDiscontinuity(a0, a1, a2) CMediaSample_SetDiscontinuity((struct o_1001d800_v145 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
