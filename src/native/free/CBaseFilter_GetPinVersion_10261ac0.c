/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10261ac0 */
#define XI_TYPED
#include "CBaseFilter_GetPinVersion_10261ac0.h"

void CBaseFilter_GetPinVersion(struct o_10261ac0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_48;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseFilter_GetPinVersion(a0, a1) CBaseFilter_GetPinVersion((struct o_10261ac0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
