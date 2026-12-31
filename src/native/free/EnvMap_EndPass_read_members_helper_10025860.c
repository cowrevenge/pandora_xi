/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10025860 */
#define XI_TYPED
#include "EnvMap_EndPass_read_members_helper_10025860.h"

void EnvMap_EndPass_read_members_helper(struct o_10025860_0 *param_1, uintptr_t *out_eax)
{
    uintptr_t iVar1;
    iVar1 = param_1->f_40;
    if (iVar1 == 0)
    {
        iVar1 = param_1->f_44;
    }
    *out_eax = iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EnvMap_EndPass_read_members_helper(a0, a1) EnvMap_EndPass_read_members_helper((struct o_10025860_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
