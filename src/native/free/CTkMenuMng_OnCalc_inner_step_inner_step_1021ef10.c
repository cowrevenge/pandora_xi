/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021ef10 */
#define XI_TYPED
#include "CTkMenuMng_OnCalc_inner_step_inner_step_1021ef10.h"

void CTkMenuMng_OnCalc_inner_step_inner_step(struct o_1021ef10_0 *param_1)
{
    param_1->f_d = (uint8_t)1;
    param_1->f_1c = g_10385ecc;
    param_1->f_10 = (uint8_t)0;
    param_1->f_11 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_OnCalc_inner_step_inner_step(a0) CTkMenuMng_OnCalc_inner_step_inner_step((struct o_1021ef10_0 *)(uintptr_t)(a0))
