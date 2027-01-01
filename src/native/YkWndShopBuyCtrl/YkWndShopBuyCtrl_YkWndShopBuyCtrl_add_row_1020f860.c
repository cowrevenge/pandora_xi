/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020f860 */
#define XI_TYPED
#include "YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row_1020f860.h"
#include "RecvShopSell_100f8ad0.h"
#include "YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row_step_get_job_level_1020f8a0.h"

void YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row(uintptr_t param_1, struct o_1008edc0_3 *param_2, uintptr_t param_3, struct o_10004eb0_0 *in_ebx, struct o_10001e70_v187 *in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)param_2;
    *out_esi = (*out_ecx);
    char cVar1;
    uintptr_t uVar2;
    cVar1 = (RecvShopSell((struct o_100f8ad0_0 *)((struct o_1008edc0_3 *)(*out_eax)), (struct o_10004ed0_0 *)in_ebx, (uintptr_t)in_edi, (uintptr_t)param_2, out_eax, &pnx_callee_ecx), (*out_eax));
    if (cVar1 == '\0')
    {
        *out_eax = 0;
        return;
    }
    uVar2 = (XI_AT(-24) YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row_step_get_job_level(0u, (uintptr_t *)in_ebx, (uintptr_t)in_ebx, (uintptr_t)in_edi, in_esi, in_zf, in_edi, in_esi, (uintptr_t)in_edi, out_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_eax = uVar2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row((uintptr_t)(uintptr_t)(a0), (struct o_1008edc0_3 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10004eb0_0 *)(uintptr_t)(a3), (struct o_10001e70_v187 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
