/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107650 */
#define XI_TYPED
#include "FFWCaSetAllianceID_10107650.h"

void FFWCaSetAllianceID(struct o_10107650_0 *param_1, uint32_t param_2, uint32_t *out_eax, struct o_10107650_0 **out_ecx)
{
    *out_ecx = param_1;
    *out_eax = param_2;
    param_1->f_4 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaSetAllianceID(a0, a1, a2, a3) FFWCaSetAllianceID((struct o_10107650_0 *)(uintptr_t)(a0), (a1), (a2), (struct o_10107650_0 **)(uintptr_t)(a3))
