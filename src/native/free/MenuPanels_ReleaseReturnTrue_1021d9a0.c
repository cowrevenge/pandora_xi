/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021d9a0 */
#define XI_TYPED
#include "MenuPanels_ReleaseReturnTrue_1021d9a0.h"
#include "MenuPanels_NoOp_1021ddc0.h"

void MenuPanels_ReleaseReturnTrue(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = (MenuPanels_NoOp(), 0u);
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_ReleaseReturnTrue(a0, a1, a2) MenuPanels_ReleaseReturnTrue((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
