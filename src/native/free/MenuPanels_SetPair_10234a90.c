/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10234a90 */
#define XI_TYPED
#include "MenuPanels_SetPair_10234a90.h"

void MenuPanels_SetPair(struct o_10234a90_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = param_2;
    *out_edx = param_3;
    param_1->f_0 = param_2;
    param_1->f_4 = param_3;
    param_1->f_8 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_SetPair(a0, a1, a2, a3, a4) MenuPanels_SetPair((struct o_10234a90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
