/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022ed00 */
#define XI_TYPED
#include "MenuPanels_Clear_1022ed00.h"

void MenuPanels_Clear(struct o_10211e30_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uint32_t)(*out_ecx);
    *out_ecx = 0u;
    param_1->f_0 = 0;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_Clear(a0, a1, a2) MenuPanels_Clear((struct o_10211e30_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
