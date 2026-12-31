/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eaa20 */
#define XI_TYPED
#include "game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_c_inner_step_100eaa20.h"

uint32_t game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_c_inner_step(uintptr_t arg4, uintptr_t arg5, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    if (((struct o_10014220_v6 *)g_104dfd98)->a_9834[(int32_t)((uint32_t)arg1)] == 0u)
    {
        goto L_100eaa62;
    }
    eax = ((struct o_10014220_v6 *)g_104dfd98)->a_9834[(int32_t)((uint32_t)arg1)];
    if (((uint32_t)eax) == 1u)
    {
        goto L_100eaa52;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_100eaaa7;
    }
    if (arg5 == 0)
    {
        eax = arg5;
        goto L_100eaaa7;
    }
    if ((*((uint8_t *)arg5)) == 0u)
    {
        eax = arg5;
        goto L_100eaaa7;
    }
L_100eaa6f:;
    *out_eax = arg2;
    t1 = XI_CALL_AT(0, (uintptr_t)g_104ca3f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)arg1, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)arg4, (uintptr_t)arg5);
    return ((uint32_t)t1 & 0xffffff00u) | 1u;
L_100eaa52:;
    if (arg5 == 0)
    {
        eax = arg5;
        goto L_100eaaa7;
    }
    if ((*((uint8_t *)arg5)) == 0u)
    {
        eax = arg5;
        goto L_100eaaa7;
    }
L_100eaa8e:;
    *out_eax = arg3;
    t2 = XI_CALL_AT(0, (uintptr_t)g_104ca3f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)arg1, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)arg4);
    eax = t2;
L_100eaaa7:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100eaa62:;
    if (arg5 == 0)
    {
        goto L_100eaa8c;
    }
    if ((*((uint8_t *)arg5)) == 0u)
    {
        goto L_100eaa8c;
    }
    goto L_100eaa6f;
L_100eaa8c:;
    goto L_100eaa8e;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_c_inner_step(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_c_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6)))
