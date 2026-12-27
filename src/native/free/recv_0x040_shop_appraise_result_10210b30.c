/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10210b30 */
#define XI_TYPED
#include "recv_0x040_shop_appraise_result_10210b30.h"
#include "gcShopCloseSet_100f8ac0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: YkWndShop_Close */
#ifdef XI_JUDGE32
#include "YkWndShop_Close_10210840.h"
#ifdef XI_STACK
#define YkWndShop_Close(sp, a0, a2, a3, a4, a5) (YkWndShop_Close)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define YkWndShop_Close(sp, a0, a2, a3, a4, a5) (YkWndShop_Close)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void YkWndShop_Close(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndShop_Close(sp, ...) (YkWndShop_Close)(__VA_ARGS__)
#endif
void recv_0x040_shop_appraise_result(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = g_10664508;
    uintptr_t *puVar1;
    *out_eax = (YkWndShop_Close(-4, (*out_ecx), out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    puVar1 = (uintptr_t *)(&g_1066451c->f_14);
    if (g_1066451c->f_14 != 0)
    {
        *out_eax = (XI_AT(-8) operator_delete((uintptr_t)g_1066451c->f_14, out_eax, &pnx_callee_ecx));
        *puVar1 = 0;
    }
    *out_eax = (gcShopCloseSet(out_eax), (uint32_t)(*out_eax));
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

#undef YkWndShop_Close

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x040_shop_appraise_result(a0, a1, a2, a3) (XI_SP(a0) recv_0x040_shop_appraise_result((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
