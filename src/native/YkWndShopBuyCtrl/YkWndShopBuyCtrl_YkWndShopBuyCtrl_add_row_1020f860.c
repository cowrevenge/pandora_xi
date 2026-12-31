/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020f860 */
#define XI_TYPED
#include "YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row_1020f860.h"
#include "RecvShopSell_100f8ad0.h"

/* not converted yet: YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row_step_get_job_level */
#ifdef XI_JUDGE32
#include "YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row_step_get_job_level_1020f8a0.h"
#ifdef XI_STACK
#define YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row_step_get_job_level(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row_step_get_job_level)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row_step_get_job_level(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row_step_get_job_level)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row_step_get_job_level(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row_step_get_job_level(sp, ...) (YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row_step_get_job_level)(__VA_ARGS__)
#endif
void YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row(uintptr_t param_1, struct o_1008edc0_3 *param_2, uintptr_t param_3, struct o_10001e70_v183 *in_ebx, struct o_10001e70_v183 *in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)param_2;
    *out_esi = (*out_ecx);
    char cVar1;
    uintptr_t uVar2;
    cVar1 = (RecvShopSell((struct o_100f8ad0_0 *)((struct o_1008edc0_3 *)(*out_eax)), (uint32_t *)in_ebx, (uintptr_t)in_edi, (uintptr_t)param_2, out_eax, &pnx_callee_ecx), (uint32_t)(*out_eax));
    if (cVar1 == '\0')
    {
        *out_eax = 0;
        return;
    }
    uVar2 = YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row_step_get_job_level(-24, 0x0u, (uintptr_t)in_ebx, (uintptr_t)in_ebx, (uintptr_t)in_edi, in_esi, in_zf, (uintptr_t)in_edi, in_esi, (uintptr_t)in_edi, out_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)in_ebx, (uintptr_t)in_edi);
    *out_eax = uVar2;
    return;
}

#undef YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row_step_get_job_level

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row((uintptr_t)(uintptr_t)(a0), (struct o_1008edc0_3 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10001e70_v183 *)(uintptr_t)(a3), (struct o_10001e70_v183 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
