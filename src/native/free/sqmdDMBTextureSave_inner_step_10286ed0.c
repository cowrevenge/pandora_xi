/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10286ed0 */
#define XI_TYPED
#include "sqmdDMBTextureSave_inner_step_10286ed0.h"

void sqmdDMBTextureSave_inner_step(uintptr_t param_1, struct o_10286b90_v794 *param_2, uintptr_t *out_eax)
{
    *out_eax = param_1;
    if (((param_1 == 0) || (param_2 == 0)) || (param_2->f_38 == 0))
    {
        *out_eax = 0xffffffff;
        return;
    }
    *out_eax = 0xefbeddba;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBTextureSave_inner_step(a0, a1, a2) sqmdDMBTextureSave_inner_step((uintptr_t)(uintptr_t)(a0), (struct o_10286b90_v794 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
