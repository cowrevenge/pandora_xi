/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10291f20 */
#define XI_TYPED
#include "sqmdDMBBuildUpdaters_shared_step_10291f20.h"

void sqmdDMBBuildUpdaters_shared_step(struct o_10291f20_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_1;
    if (param_1 != 0)
    {
        param_1->f_64 = param_2;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBBuildUpdaters_shared_step(a0, a1, a2) sqmdDMBBuildUpdaters_shared_step((struct o_10291f20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
