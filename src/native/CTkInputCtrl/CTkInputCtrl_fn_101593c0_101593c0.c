/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101593c0 */
#define XI_TYPED
#include "CTkInputCtrl_fn_101593c0_101593c0.h"
#include "YkPartyListBase_IsParty_102031f0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void CTkInputCtrl_fn_101593c0(struct o_10096c90_v1268 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_1009e700_v151 *t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = ((struct o_1009e700_v151 *)menu_fulllog_fn_101cc4f0());
    eax = (uintptr_t)t1;
    if (((struct o_1009e700_v151 *)eax) == 0)
    {
        goto L_101593dc;
    }
    if (((struct o_1009e700_v151 *)eax)->f_78 != param_1->f_4)
    {
        eax = ((struct o_1009e700_v151 *)eax)->f_78;
        goto L_101593dc;
    }
    eax = ((struct o_1009e700_v151 *)eax)->f_78;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
L_101593dc:;
    if (g_106643a8 != 0)
    {
        ecx = g_106643a8;
        goto L_101593eb;
    }
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
L_101593eb:;
    t2 = param_1->f_4;
    t3 = YkPartyListBase_IsParty(t2, 1u, 0u, eax, out_edx);
    eax = t3;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | (((uint8_t)eax) != 0u);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_fn_101593c0(a0, a1, a2, a3, a4) CTkInputCtrl_fn_101593c0((struct o_10096c90_v1268 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
