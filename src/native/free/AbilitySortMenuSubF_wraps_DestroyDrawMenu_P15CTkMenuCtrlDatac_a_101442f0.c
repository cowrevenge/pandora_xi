/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101442f0 */
#define XI_TYPED
#include "AbilitySortMenuSubF_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_a_101442f0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uintptr_t AbilitySortMenuSubF_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_a(struct o_101442d0_0 *param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = param_1->f_17;
    param_1->f_14 = (uint8_t)param_1->f_16;
    t2 = param_1->f_8;
    param_1->f_15 = (uint8_t)((uint8_t)t1);
    t3 = (XI_AT(-12) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t2, 1u, t2, (*out_edx), &pnx_callee_eax, out_edx));
    eax = t3;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenuSubF_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_a(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) AbilitySortMenuSubF_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_a((struct o_101442d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
