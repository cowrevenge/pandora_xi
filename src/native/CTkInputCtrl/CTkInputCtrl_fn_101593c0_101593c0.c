/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101593c0 */
#define XI_TYPED
#include "CTkInputCtrl_fn_101593c0_101593c0.h"
#include "YkPartyListBase_IsParty_102031f0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void CTkInputCtrl_fn_101593c0(struct o_10096c90_v1248 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    char cVar1;
    struct o_10057c20_v82 *iVar2;
    iVar2 = ((struct o_10057c20_v82 *)menu_fulllog_fn_101cc4f0());
    if ((iVar2 != 0) && (iVar2->f_78 == param_1->f_4))
    {
        *out_eax = 0;
        return;
    }
    if (((struct o_106643a8 *)&g_10662e98.a_1510[0])->f_0 == 0)
    {
        *out_eax = 0;
        return;
    }
    cVar1 = YkPartyListBase_IsParty(param_1->f_4, 1, 0, (*out_eax), out_edx);
    *out_eax = (uint32_t)(cVar1 != '\0');
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_fn_101593c0(a0, a1, a2, a3, a4) CTkInputCtrl_fn_101593c0((struct o_10096c90_v1248 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
