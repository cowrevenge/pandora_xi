/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ff920 */
#define XI_TYPED
#include "item_parse_augments_inner_step_d_shared_step_a_100ff920.h"

uintptr_t item_parse_augments_inner_step_d_shared_step_a(uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, struct o_100ff920_3 *arg1, uint32_t *arg2, uintptr_t *arg3, uintptr_t in_eax)
{
    uintptr_t eax;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    if (arg5 == 0)
    {
        eax = in_eax;
    }
    else
    {
        if (((int32_t)(*arg3)) < ((int32_t)arg6))
        {
            arg1->a_0[(int32_t)(*arg2)].f_0 = 0u;
            arg1->a_0[(int32_t)(*arg2)].f_4 = 0u;
            *arg3 = 5u;
            t1 = *arg2;
            *arg2 = (uint32_t)(t1 + 1u);
        }
        arg1->a_0[(int32_t)(*arg2)].f_0 = arg4;
        arg1->a_0[(int32_t)(*arg2)].f_4 = arg5;
        t2 = (*arg2) + 1u;
        *arg2 = t2;
        t3 = (uint32_t)(*arg3) - (uint32_t)arg6;
        *arg3 = t3;
        eax = t3;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_parse_augments_inner_step_d_shared_step_a(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)item_parse_augments_inner_step_d_shared_step_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_100ff920_3 *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6)))
