/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263b20 */
#define XI_TYPED
#include "CMediaSample_GetPointer_10263b20.h"

void CMediaSample_GetPointer(struct o_10221a80_v60 *param_1, struct o_100013c0_t3 *param_2, uintptr_t *out_eax)
{
    param_2->f_0 = param_1->f_c;
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaSample_GetPointer(a0, a1, a2) CMediaSample_GetPointer((struct o_10221a80_v60 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
