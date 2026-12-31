/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100882d0 */
#define XI_TYPED
#include "AtelIdle_send_player_action_100882d0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "send_0x01A_action_wrapper_100780a0.h"

void AtelIdle_send_player_action(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t iVar1;
    if (g_1047d6a0.f_0_4 == '\0')
    {
        iVar1 = (uintptr_t)((struct o_100882d0_v0 *)menu_fulllog_fn_101cc4f0());
        if ((((struct o_100882d0_v0 *)iVar1) != 0) && (((((struct o_100882d0_v0 *)iVar1)->f_120 >> 9) & 1) != 0))
        {
            iVar1 = ((XI_AT(-24) send_0x01A_action_wrapper(((struct o_100882d0_v0 *)iVar1)->f_74, ((struct o_100882d0_v0 *)iVar1)->f_78, 0x14, 0, 0, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
            if (iVar1 == 0)
            {
                g_1047d6a0.f_0_4 = '\x01';
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AtelIdle_send_player_action(a0, a1, a2, a3) (XI_SP(a1) AtelIdle_send_player_action((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
