/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ebfd0 */
#define XI_TYPED
#include "BlueMagicSetListMenu_close_list_101ebfd0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "YkWndList_SetItem_101f7020.h"

void BlueMagicSetListMenu_close_list(struct o_101ebfd0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    reg_esi = (uintptr_t)param_1;
    (XI_AT(-20) YkWndList_SetItem((struct o_101f7020_0 *)param_1, 0u, 0u, 1u, in_edx, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx));
    t1 = (*out_edx);
    edx = t1;
    t2 = param_1->f_8;
    param_1->f_3c = 0u;
    param_1->f_44 = (uint8_t)0x20u;
    param_1->f_45 = (uint8_t)0x18u;
    param_1->f_34 = 0u;
    param_1->f_49 = (uint8_t)1u;
    (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t2, 1u, t2, (*out_edx), &pnx_callee_eax, out_edx));
    reg_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define BlueMagicSetListMenu_close_list(a0, a1, a2, a3) (XI_SP(a1) BlueMagicSetListMenu_close_list((struct o_101ebfd0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
