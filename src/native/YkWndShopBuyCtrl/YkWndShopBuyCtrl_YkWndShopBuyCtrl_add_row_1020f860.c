/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020f860 */
#define XI_TYPED
#include "YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row_1020f860.h"
#include "RecvShopSell_100f8ad0.h"
#include "YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row_step_get_job_level_1020f8a0.h"

void YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row(uintptr_t param_1, struct o_1008edc0_3 *param_2, struct x_XiDateTime *param_3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, struct x_XiDateTime *arg_0xc)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_eax = (uintptr_t)param_2;
    *out_edx = in_edx;
    t1 = (RecvShopSell((struct o_100f8ad0_0 *)param_2, (struct o_10004ed0_0 *)param_3, (uintptr_t)arg_0xc, (*out_eax), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1020f88f;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (XI_AT(-24) YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row_step_get_job_level(0u, (uintptr_t *)param_3, 0u, reg_edi, (*out_esi), in_zf, (struct x_XiDateTime *)reg_edi, (*out_esi), (uintptr_t)arg_0xc, &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t3;
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = eax;
        return;
    }
L_1020f88f:;
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row((uintptr_t)(uintptr_t)(a0), (struct o_1008edc0_3 *)(uintptr_t)(a1), (struct x_XiDateTime *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (struct x_XiDateTime *)(uintptr_t)(a12)))
