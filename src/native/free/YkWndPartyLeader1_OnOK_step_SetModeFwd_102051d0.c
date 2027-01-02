/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102051d0 */
#define XI_TYPED
#include "YkWndPartyLeader1_OnOK_step_SetModeFwd_102051d0.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"
#include "YkWndPartyLeader1_fn_10202d30_10202d30.h"

void YkWndPartyLeader1_OnOK_step_SetModeFwd(struct o_1000f790_v123 *arg1, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (g_106643a8 != 0)
    {
        eax = g_106643a8;
        *out_edx = in_edx;
        ((XI_AT(-32) YkWndPartyLeader1_fn_10202d30((uintptr_t)c_10205160, (uintptr_t)arg1, 1u, 0u, 0u, 1u, in_esi, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
        t1 = (*out_edx);
        t2 = arg1->f_8;
        *out_eax = t2;
        t3 = (XI_AT(-28) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 0u, 0u, (struct o_1015e6e0_3 *)t2, 1u, 1u, eax, (*out_edx), out_eax, &pnx_callee_ecx, out_edx));
        t4 = ((struct o_1004e8d0_v14020 *)g_1057823c)->f_8;
        (XI_AT(-28) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 0u, 0u, (struct o_1015e6e0_3 *)t4, 1u, 1u, eax, (*out_edx), out_eax, &pnx_callee_ecx, out_edx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_OnOK_step_SetModeFwd(a0, a1, a2, a3, a4, a5) (XI_SP(a3) YkWndPartyLeader1_OnOK_step_SetModeFwd((struct o_1000f790_v123 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
