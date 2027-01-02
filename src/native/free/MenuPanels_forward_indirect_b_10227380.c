/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227380 */
#define XI_TYPED
#include "MenuPanels_forward_indirect_b_10227380.h"
#include "DmsgTextSubI_wraps_dtor_10258be0.h"

void MenuPanels_forward_indirect_b(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = (uintptr_t)(&g_106671a4);
    (XI_AT(0) DmsgTextSubI_wraps_dtor((struct o_10258930_0 *)(&g_106671a4), in_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_forward_indirect_b(a0, a1, a2, a3) (XI_SP(a1) MenuPanels_forward_indirect_b((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
