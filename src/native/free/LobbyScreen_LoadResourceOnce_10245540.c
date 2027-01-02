/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245540 */
#define XI_TYPED
#include "LobbyScreen_LoadResourceOnce_10245540.h"
#include "Lobby_load_and_execute_scheduler_10245480.h"

void LobbyScreen_LoadResourceOnce(struct o_10056a50_2 **arg1, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct x_XiDateTime arg_at_4;
    arg_at_4.tick_count = (uint32_t)(uintptr_t)arg1;
#endif
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_10245500_v4 **t1;
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_41c)) == 0)
    {
        l_4.f_0 = (uintptr_t)arg1;
        l_8.f_0 = (uintptr_t)(&arg_at_4);
        *out_eax = (uintptr_t)arg1;
        t1 = ((XI_AT(-12) Lobby_load_and_execute_scheduler((struct o_10004ed0_0 *)(&arg_at_4), (uintptr_t)arg1, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_edx, &pnx_callee_esi)), ((struct o_10245500_v4 **)(*out_eax)));
        *((uintptr_t *)&g_10668c78.a_0[0].p_41c) = (uintptr_t)(*t1);
    }
    return;
}

#undef arg_at_4
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyScreen_LoadResourceOnce(a0, a1, a2) (XI_SP(a1) LobbyScreen_LoadResourceOnce((struct o_10056a50_2 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
