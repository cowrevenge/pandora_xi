/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e4c60 */
#define XI_TYPED
#include "CTkPersonaMainSubB_OnCalc_inner_step_100e4c60.h"

void CTkPersonaMainSubB_OnCalc_inner_step(struct o_100e4c60_0 *param_1, uintptr_t *out_eax)
{
    if (param_1 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = param_1->a_2cfe4[8];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMainSubB_OnCalc_inner_step(a0, a1) CTkPersonaMainSubB_OnCalc_inner_step((struct o_100e4c60_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
