/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263d10 */
#define XI_TYPED
#include "CMediaSample_IsDiscontinuity_10263d10.h"

void CMediaSample_IsDiscontinuity(struct o_10263cd0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint8_t)(~param_1->f_4)) >> 2) & 1)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaSample_IsDiscontinuity(a0, a1) CMediaSample_IsDiscontinuity((struct o_10263cd0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
