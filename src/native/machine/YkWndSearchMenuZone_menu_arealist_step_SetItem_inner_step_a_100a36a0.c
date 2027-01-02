/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a36a0 */
#define XI_TYPED
#include "YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step_a_100a36a0.h"
#include "YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step_a_inner_step_10108110.h"

uintptr_t YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step_a_100a36a0(uintptr_t self, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    if ((uint32_t)arg_0x4 < 0xcu)
    {
        eax = arg_0x4;
    }
    else
    {
        eax = 0u;
    }
    arg_0x4 = eax;
    {
        pnx_callee_eax = eax;
        return (YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step_a_inner_step(arg_0x4, &pnx_callee_eax), pnx_callee_eax);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step_a_100a36a0(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step_a_100a36a0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
