/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102261c0 */
#define XI_TYPED
#include "MenuPanels_forward_indirect_a_102261c0.h"
#include "MenuPanels_forward_indirect_a_inner_step_102261d0.h"

void MenuPanels_forward_indirect_a(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = (uintptr_t)(&g_106670c8);
    (XI_AT(0) MenuPanels_forward_indirect_a_inner_step((struct o_10223980_0 *)(&g_106670c8), 0u, 0u, 0u, &pnx_callee_esi));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_forward_indirect_a(a0, a1, a2, a3) (XI_SP(a1) MenuPanels_forward_indirect_a((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
