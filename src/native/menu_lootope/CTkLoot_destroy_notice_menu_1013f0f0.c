/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013f0f0 */
#define XI_TYPED
#include "CTkLoot_destroy_notice_menu_1013f0f0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uintptr_t CTkLoot_destroy_notice_menu(struct o_1013f090_1 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t t1;
    if (param_1->f_164 == 0)
    {
        eax = param_1->f_164;
    }
    else
    {
        eax = param_1->f_164;
        if (((struct o_10124bc0_v368 *)eax)->a_0[0].f_8_4 == 0)
        {
            eax = ((struct o_10124bc0_v368 *)eax)->a_0[0].f_8_4;
        }
        else
        {
            eax = ((struct o_10124bc0_v368 *)eax)->a_0[0].f_8_4;
            t1 = (XI_AT(-12) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)eax, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
            eax = t1;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkLoot_destroy_notice_menu(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkLoot_destroy_notice_menu((struct o_1013f090_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
