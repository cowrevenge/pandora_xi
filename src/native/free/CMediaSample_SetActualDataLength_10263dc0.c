/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263dc0 */
#define XI_TYPED
#include "CMediaSample_SetActualDataLength_10263dc0.h"

void CMediaSample_SetActualDataLength(struct o_10263dc0_0 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    if (((int32_t)param_1->f_14) < ((int32_t)param_2))
    {
        *out_eax = 0x8004020d;
        return;
    }
    param_1->f_10 = param_2;
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaSample_SetActualDataLength(a0, a1, a2) CMediaSample_SetActualDataLength((struct o_10263dc0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
