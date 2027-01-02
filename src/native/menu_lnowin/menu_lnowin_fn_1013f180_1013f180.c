/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013f180 */
#define XI_TYPED
#include "menu_lnowin_fn_1013f180_1013f180.h"
#include "CTkLoot_destroy_notice_menu_1013f0f0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uintptr_t menu_lnowin_fn_1013f180(struct o_1012e6d0_v172 *self, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = self->a_0[0].f_8_4;
    t2 = (XI_AT(-12) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t1, 1u, t1, in_edx, &pnx_callee_eax, out_edx));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    *out_edx = edx;
    return (XI_AT(0) CTkLoot_destroy_notice_menu((struct o_1013f090_1 *)g_10578214, eax, out_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_lnowin_fn_1013f180(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) menu_lnowin_fn_1013f180((struct o_1012e6d0_v172 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
