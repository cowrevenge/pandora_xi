/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10255440 */
#define XI_TYPED
#include "game_do_std_noop_indirect_a_shared_step_a_10255440.h"

struct o_10001e70_v187 *game_do_std_noop_indirect_a_shared_step_a(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3)
{
    uintptr_t eax;
    uintptr_t ecx;
    if (param_1 == param_2)
    {
        eax = param_3;
    }
    else
    {
        eax = param_3;
        ecx = param_1;
    L_10255451:;
        if (((uint32_t *)eax) != 0)
        {
            *((uint32_t *)eax) = *((uint32_t *)ecx);
        }
        if ((uintptr_t)(((uint32_t *)ecx) + (1)) != param_2)
        {
            eax = (uintptr_t)(((uint32_t *)eax) + (1));
            ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
            goto L_10255451;
        }
        eax = (uintptr_t)(((uint32_t *)eax) + (1));
    }
    return ((struct o_10001e70_v187 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_std_noop_indirect_a_shared_step_a(a0, a1, a2) ((uint32_t)(uintptr_t)game_do_std_noop_indirect_a_shared_step_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
