/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205100 */
#define XI_TYPED
#include "YkWndPartyLeader1_OnOK_step_CloseDrawMenu_10205100.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"
#include "YkWndPartyLeader1_OnOK_step_CloseDrawMenu_inner_step_10202d60.h"

void YkWndPartyLeader1_OnOK_step_CloseDrawMenu(struct o_10145760_0 *param, uintptr_t in_esi, uintptr_t saved_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (g_106643a8 != 0)
    {
        eax = g_106643a8;
        *out_edx = in_edx;
        ((XI_AT(-36) YkWndPartyLeader1_OnOK_step_CloseDrawMenu_inner_step((uintptr_t)c_10205070, (uintptr_t)c_102050c0, (uintptr_t)param, 1u, 0u, 0u, (*out_esi), (uintptr_t)c_10205070, (uintptr_t)c_102050c0, (uintptr_t)param, 1u, &pnx_callee_eax, &reg_ecx, out_edx, 3u)), pnx_callee_eax);
        t1 = (*out_edx);
        edx = t1;
        t2 = param->f_8;
        *out_eax = t2;
        t3 = (XI_AT(-28) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 0u, 0u, (struct o_1015e6e0_3 *)t2, 1u, 1u, (*out_eax), edx, &pnx_callee_eax, &reg_ecx, out_edx));
        eax = t3;
        t4 = ((struct o_1004e8d0_v14020 *)g_1057823c)->f_8;
        (XI_AT(-28) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 0u, 0u, (struct o_1015e6e0_3 *)t4, 1u, 1u, (*out_eax), t4, &pnx_callee_eax, &reg_ecx, out_edx));
    }
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_OnOK_step_CloseDrawMenu(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YkWndPartyLeader1_OnOK_step_CloseDrawMenu((struct o_10145760_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
