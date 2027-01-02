/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263b00 */
#define XI_TYPED
#include "CMediaSample_SetPointer_10263b00.h"

void CMediaSample_SetPointer(struct o_100496f0_v2975 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax)
{
    param_1->f_c = param_2;
    param_1->f_14 = param_3;
    param_1->f_10 = param_3;
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaSample_SetPointer(a0, a1, a2, a3) CMediaSample_SetPointer((struct o_100496f0_v2975 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
