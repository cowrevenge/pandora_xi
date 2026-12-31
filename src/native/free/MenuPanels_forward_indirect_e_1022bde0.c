/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022bde0 */
#define XI_TYPED
#include "MenuPanels_forward_indirect_e_1022bde0.h"
#include "MenuPanels_forward_indirect_e_inner_step_1022bdf0.h"

void MenuPanels_forward_indirect_e(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_ecx = (uintptr_t)(&g_106679e8);
    (XI_AT(0) MenuPanels_forward_indirect_e_inner_step((struct o_10223980_0 *)(&g_106679e8)));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_forward_indirect_e(a0, a1, a2, a3) (XI_SP(a1) MenuPanels_forward_indirect_e((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
