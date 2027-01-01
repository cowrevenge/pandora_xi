/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022aff0 */
#define XI_TYPED
#include "MenuPanels_IsBitSetForId_1022aff0.h"
#include "MenuPanels_TestBitForId_1022af80.h"

void MenuPanels_IsBitSetForId(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = param_1;
    uint32_t iVar1;
    iVar1 = (XI_AT(-8) MenuPanels_TestBitForId((uintptr_t)((void *)(*out_ecx)), (*out_eax), param_1, 0u, 0u, 0u, 0u, out_edx));
    *out_eax = (uint32_t)(iVar1 == 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_IsBitSetForId(a0, a1, a2, a3, a4) (XI_SP(a1) MenuPanels_IsBitSetForId((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
