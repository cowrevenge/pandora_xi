/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107650 */
#define XI_TYPED
#include "FFWCaSetAllianceID_10107650.h"

void FFWCaSetAllianceID(struct o_1001b0f0_v31 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_ecx = (uintptr_t)param_1;
    *out_eax = param_2;
    param_1->f_4 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaSetAllianceID(a0, a1, a2, a3) FFWCaSetAllianceID((struct o_1001b0f0_v31 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
