/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ed430 */
#define XI_TYPED
#include "YkWndGuildSellCtrl_OnCancel_101ed430.h"
#include "YkWndShop_Open_102107d0.h"

void YkWndGuildSellCtrl_OnCancel(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = *(&g_10662e98.f_81c);
    *out_ecx = g_10664508;
    uint32_t uVar1;
    uVar1 = ((XI_AT(-8) YkWndShop_Open((struct o_102107d0_0 *)(*out_ecx), (*out_eax), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), 0u);
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)(uVar1 & 0xffffff00)) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndGuildSellCtrl_OnCancel(a0, a1, a2, a3) (XI_SP(a0) YkWndGuildSellCtrl_OnCancel((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
