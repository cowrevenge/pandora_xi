/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dcf80 */
#define XI_TYPED
#include "YkWndBazarMenu_OnInitialUpdatePrimitive_101dcf80.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

void YkWndBazarMenu_OnInitialUpdatePrimitive(struct o_10145810_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    if (param_1->a_0[2].f_0 != 0)
    {
        ((XI_AT(-12) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*out_ecx), 16u, 3u, 0u, (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) (XI_SP(a2) YkWndBazarMenu_OnInitialUpdatePrimitive((struct o_10145810_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
