/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100882d0 */
#define XI_TYPED
#include "AtelIdle_send_player_action_100882d0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "send_0x01A_action_wrapper_100780a0.h"

void AtelIdle_send_player_action(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uint32_t ecx;
    struct o_100882d0_v2 *t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    if (g_1047d6a0 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | g_1047d6a0;
        t1 = ((struct o_100882d0_v2 *)menu_fulllog_fn_101cc4f0());
        eax = (uintptr_t)t1;
        if (((struct o_100882d0_v2 *)eax) != 0)
        {
            if ((((struct o_100882d0_v2 *)eax)->f_120 >> 9u) & 1u)
            {
                ecx = ((struct o_100882d0_v2 *)eax)->f_120 >> 9u;
                t2 = ((struct o_100882d0_v2 *)eax)->f_78;
                t3 = ((struct o_100882d0_v2 *)eax)->f_74;
                reg_eax = t3;
                {
                    pnx_callee_eax = (uint32_t)reg_eax;
                    t4 = ((XI_AT(-24) send_0x01A_action_wrapper(t3, t2, 0x14u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                eax = t4;
                if (eax == 0)
                {
                    g_1047d6a0 = (uint8_t)1u;
                }
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AtelIdle_send_player_action(a0, a1, a2, a3) (XI_SP(a1) AtelIdle_send_player_action((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
