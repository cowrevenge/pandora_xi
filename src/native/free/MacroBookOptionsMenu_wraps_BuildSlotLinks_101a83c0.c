/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a83c0 */
#define XI_TYPED
#include "MacroBookOptionsMenu_wraps_BuildSlotLinks_101a83c0.h"
#include "TextInputFiles_BuildSlotLinks_101a8410.h"

void MacroBookOptionsMenu_wraps_BuildSlotLinks(struct o_101a83c0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_edx = 0u;
    *out_esi = (*out_ecx);
    param_1->f_66c = (uint8_t)0;
    param_1->f_0 = (uintptr_t)c_1033757c;
    (TextInputFiles_BuildSlotLinks((uintptr_t)param_1, 0xffffffff, &pnx_callee_edx), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MacroBookOptionsMenu_wraps_BuildSlotLinks(a0, a1, a2, a3, a4) MacroBookOptionsMenu_wraps_BuildSlotLinks((struct o_101a83c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
