/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ed430 */
#define XI_TYPED
#include "YkWndGuildSellCtrl_OnCancel_101ed430.h"
#include "YkWndShop_Open_102107d0.h"

void YkWndGuildSellCtrl_OnCancel(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    struct o_101ed430_v4 *t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_eax = (uintptr_t)g_106636b4;
    t1 = g_106636b4;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t2 = ((XI_AT(-8) YkWndShop_Open((struct o_102107d0_0 *)g_10664508, (uintptr_t *)t1, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    *out_edx = edx;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndGuildSellCtrl_OnCancel(a0, a1, a2, a3) (XI_SP(a0) YkWndGuildSellCtrl_OnCancel((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
