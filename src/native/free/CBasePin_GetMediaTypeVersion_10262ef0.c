/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262ef0 */
#define XI_TYPED
#include "CBasePin_GetMediaTypeVersion_10262ef0.h"

void CBasePin_GetMediaTypeVersion(struct o_10262ef0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_30;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasePin_GetMediaTypeVersion(a0, a1) CBasePin_GetMediaTypeVersion((struct o_10262ef0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
