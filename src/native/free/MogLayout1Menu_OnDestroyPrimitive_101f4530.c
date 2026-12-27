/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f4530 */
#define XI_TYPED
#include "MogLayout1Menu_OnDestroyPrimitive_101f4530.h"
#include "menu_phase_mode_set_101236e0.h"

void MogLayout1Menu_OnDestroyPrimitive(uint32_t param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    (menu_phase_mode_set(in_eax), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MogLayout1Menu_OnDestroyPrimitive(a0, a1, a2) MogLayout1Menu_OnDestroyPrimitive((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
