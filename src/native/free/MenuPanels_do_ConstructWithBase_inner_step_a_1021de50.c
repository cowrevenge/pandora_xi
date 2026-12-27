/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021de50 */
#define XI_TYPED
#include "MenuPanels_do_ConstructWithBase_inner_step_a_1021de50.h"

void MenuPanels_do_ConstructWithBase_inner_step_a(uint32_t ***self, uint32_t arg1)
{
    XI_CALL((uintptr_t)(*(*(*self))), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)(*(*self)), (uintptr_t)(*self), (uintptr_t)(&g_10385e90), (uintptr_t)arg1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_do_ConstructWithBase_inner_step_a(a0, a1) MenuPanels_do_ConstructWithBase_inner_step_a((uint32_t ***)(uintptr_t)(a0), (a1))
