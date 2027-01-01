/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028d8c0 */
#define XI_TYPED
#include "chnBlendBuild_inner_step_1028d8c0.h"

uintptr_t chnBlendBuild_inner_step(struct o_1028d8c0_0 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t param_6)
{
    if (param_1 != 0)
    {
        if (param_2 != 0u)
        {
            param_1->f_20 = param_2;
        }
        if (param_3 != 0u)
        {
            param_1->f_1c = param_3;
        }
        if (param_4 != 0xffffffffu)
        {
            param_1->f_24 = param_4;
        }
        if (param_5 != 0)
        {
            param_1->f_28 = param_5;
        }
        if (param_6 != 0)
        {
            param_1->f_2c = param_6;
        }
    }
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define chnBlendBuild_inner_step(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)chnBlendBuild_inner_step((struct o_1028d8c0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5)))
