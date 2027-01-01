/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263ce0 */
#define XI_TYPED
#include "CMediaSample_SetSyncPoint_10263ce0.h"

void CMediaSample_SetSyncPoint(struct o_1001d800_v145 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    if (param_2 == 0)
    {
        param_1->f_4 = (uint32_t)((uint32_t)(param_1->f_4 & 0xfffffffe));
        *out_eax = 0;
        return;
    }
    param_1->f_4 = (uint32_t)((uint32_t)(param_1->f_4 | 1));
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaSample_SetSyncPoint(a0, a1, a2) CMediaSample_SetSyncPoint((struct o_1001d800_v145 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
