/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101442d0 */
#define XI_TYPED
#include "AbilitySortMenuSubF_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_b_101442d0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uintptr_t AbilitySortMenuSubF_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_b(struct o_101442d0_0 *self, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = self->f_15;
    self->f_16 = (uint8_t)self->f_14;
    t2 = self->f_8;
    self->f_17 = (uint8_t)((uint8_t)t1);
    t3 = (XI_AT(-12) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t2, 1u, t2, (*out_edx), &pnx_callee_eax, out_edx));
    eax = t3;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenuSubF_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_b(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) AbilitySortMenuSubF_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_b((struct o_101442d0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
