/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eab30 */
#define XI_TYPED
#include "game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_b_100eab30.h"

uint32_t game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_b(uintptr_t arg4, uintptr_t arg5, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    if (((uint8_t)arg1) != 7u)
    {
        goto L_100eab4f;
    }
    *out_eax = in_eax;
    t1 = XI_CALL_AT(0, (uintptr_t)g_104ca3f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)arg1, (uintptr_t)7u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u);
    return ((uint32_t)t1 & 0xffffff00u) | 1u;
L_100eab4f:;
    if (arg5 == 0)
    {
        eax = arg5;
    }
    else
    {
        if ((*((uint8_t *)arg5)) == 0u)
        {
            eax = arg5;
        }
        else
        {
            *out_eax = arg2;
            t2 = XI_CALL_AT(0, (uintptr_t)g_104ca3f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)arg1, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)arg4, (uintptr_t)arg5);
            eax = t2;
        }
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_b(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_b((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
