/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102271b0 */
#define XI_TYPED
#include "MenuPanels_ConstructAllocEntries_102271b0.h"
#include "TextInputFiles_EntriesCtorEmpty_101c5920.h"
#include "rect_clear_10257880.h"

void MenuPanels_ConstructAllocEntries(struct o_102271b0_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (*out_ecx);
    *out_eax = (rect_clear((struct o_10257880_0 *)param_1), 0u);
    *out_eax = ((XI_AT(-8) TextInputFiles_EntriesCtorEmpty((uint32_t)in_esi + 20u, 0u, out_eax, out_edx)), (uint32_t)(*out_eax));
    param_1->a_8[0].f_8 = 0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_ConstructAllocEntries(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) MenuPanels_ConstructAllocEntries((struct o_102271b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
