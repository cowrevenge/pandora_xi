/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020a330 */
#define XI_TYPED
#include "ranking_board_close_list_1020a330.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndList_SetItem_101f7020.h"

void ranking_board_close_list(struct o_101dc5a0_0 *self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_esi = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (XI_AT(-20) YkWndList_SetItem((struct o_101f7020_0 *)self, 0u, 0u, 1u, (*out_edx), (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    (XI_AT(-16) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, 0u, 2u, reg_eax, (*out_edx), (*out_esi), out_edx));
    t3 = (*out_edx);
    t4 = self->f_8;
    (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t4, 1u, t4, (*out_edx), &pnx_callee_eax, out_edx));
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ranking_board_close_list(a0, a1, a2, a3, a4, a5) (XI_SP(a3) ranking_board_close_list((struct o_101dc5a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
