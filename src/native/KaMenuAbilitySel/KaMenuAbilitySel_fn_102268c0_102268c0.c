/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102268c0 */
#define XI_TYPED
#include "KaMenuAbilitySel_fn_102268c0_102268c0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkTitle_ClearTitleString_10150d40.h"
#include "KaHelpMes_ClearHelpMes_102211b0.h"

uintptr_t KaMenuAbilitySel_fn_102268c0(uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_eax = g_105781f8;
    *out_edx = in_edx;
    t1 = g_105781f8;
    t2 = ((XI_AT(-8) KaHelpMes_ClearHelpMes((uint32_t)t1 + 0x20u, 2u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx)), (*out_eax));
    t3 = (*out_edx);
    t4 = ((XI_AT(-8) CTkTitle_ClearTitleString((struct o_10150cd0_0 *)g_1057847c, 2u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t5 = ((struct o_1012ccd0_v68 *)g_10578474)->f_8;
    *out_edx = t5;
    t6 = (XI_AT(-12) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t5, 1u, t4, (*out_edx), out_eax, out_edx));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103861d0), 0u, out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySel_fn_102268c0(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) KaMenuAbilitySel_fn_102268c0((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
