/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10210b30 */
#define XI_TYPED
#include "recv_0x040_shop_appraise_result_10210b30.h"
#include "YkWndShop_Close_10210840.h"
#include "gcShopCloseSet_100f8ac0.h"
#include "operator_delete_10311bf0.h"

void recv_0x040_shop_appraise_result(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = g_10664508;
    uintptr_t *puVar1;
    *out_eax = ((XI_AT(-8) YkWndShop_Close((struct o_101dca30_0 *)(*out_ecx), out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    puVar1 = (uintptr_t *)(&g_1066451c->f_14);
    if (g_1066451c->f_14 != 0)
    {
        *out_eax = (XI_AT(-12) operator_delete((uintptr_t)g_1066451c->f_14, out_eax, &pnx_callee_ecx));
        *puVar1 = 0;
    }
    *out_eax = (gcShopCloseSet(out_eax), (uint32_t)(*out_eax));
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x040_shop_appraise_result(a0, a1, a2, a3) (XI_SP(a0) recv_0x040_shop_appraise_result((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
