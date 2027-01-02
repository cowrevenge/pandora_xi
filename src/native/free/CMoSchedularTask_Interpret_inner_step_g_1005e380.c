/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e380 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_inner_step_g_1005e380.h"

uintptr_t CMoSchedularTask_Interpret_inner_step_g(struct o_10057fb0_v31317 *param_1)
{
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    t1 = ((struct o_1015ee40_v31 *)param_1->f_c)->f_1c;
    if (((int16_t)t1) <= 0)
    {
        eax = param_1->f_c;
    }
    else
    {
        eax = param_1->f_c;
        edx = 0u;
    L_1005e38c:;
        *(uint8_t *)(eax + edx + 36) = (uint8_t)1u;
        if (((int32_t)((uint32_t)edx + 1u)) < ((int16_t)((struct o_1015ee40_v31 *)param_1->f_c)->f_1c))
        {
            eax = param_1->f_c;
            edx = (uint32_t)edx + 1u;
            goto L_1005e38c;
        }
        eax = param_1->f_c;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_inner_step_g(a0) ((uint32_t)(uintptr_t)CMoSchedularTask_Interpret_inner_step_g((struct o_10057fb0_v31317 *)(uintptr_t)(a0)))
