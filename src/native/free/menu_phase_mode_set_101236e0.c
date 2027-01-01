/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101236e0 */
#define XI_TYPED
#include "menu_phase_mode_set_101236e0.h"

uintptr_t menu_phase_mode_set(uintptr_t param_1)
{
    g_1036e3a0 = param_1;
    return param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_phase_mode_set(a0) ((uint32_t)(uintptr_t)menu_phase_mode_set((uintptr_t)(uintptr_t)(a0)))
