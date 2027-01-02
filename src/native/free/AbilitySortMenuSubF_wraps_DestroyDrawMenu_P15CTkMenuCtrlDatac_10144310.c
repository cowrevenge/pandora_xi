/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10144310 */
#define XI_TYPED
#include "AbilitySortMenuSubF_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_10144310.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uintptr_t AbilitySortMenuSubF_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(struct o_10144310_0 *self, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    t1 = self->f_8;
    self->f_14 = (uint8_t)1u;
    self->f_15 = (uint8_t)0x32u;
    return (XI_AT(-12) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t1, 1u, t1, (*out_edx), &pnx_callee_eax, out_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenuSubF_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) AbilitySortMenuSubF_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac((struct o_10144310_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
