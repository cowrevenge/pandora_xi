/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10210840 */
#define XI_TYPED
#include "YkWndShop_Close_10210840.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "YkWndList_SetItem_101f7020.h"

void YkWndShop_Close(struct o_101dca30_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    param_1->f_34 = 0u;
    param_1->f_49 = (uint8_t)1u;
    *out_esi = (uintptr_t)param_1;
    (XI_AT(-20) YkWndList_SetItem((struct o_101f7020_0 *)param_1, 0u, 0u, 1u, in_edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t1 = (*out_edx);
    edx = t1;
    t2 = param_1->f_8;
    param_1->f_3c = 0u;
    param_1->f_44 = (uint8_t)0x20u;
    param_1->f_45 = (uint8_t)0x18u;
    (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t2, 1u, t2, edx, &pnx_callee_eax, out_edx));
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShop_Close(a0, a1, a2, a3, a4, a5) (XI_SP(a1) YkWndShop_Close((struct o_101dca30_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
