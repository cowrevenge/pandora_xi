/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e2c10 */
#define XI_TYPED
#include "YkWndList_YkWndList_DestroyMenu_101e2c10.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uint32_t YkWndList_YkWndList_DestroyMenu(struct o_1000f790_v123 *self, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t t1;
    t1 = self->f_8;
    (XI_AT(-12) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t1, 1u, t1, (*out_edx), &pnx_callee_eax, out_edx));
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndList_YkWndList_DestroyMenu(a0, a1, a2) (XI_SP(a1) YkWndList_YkWndList_DestroyMenu((struct o_1000f790_v123 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
