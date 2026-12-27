/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10076810 */
#define XI_TYPED
#include "focus_target_command_string_10076810.h"

void focus_target_command_string(uintptr_t param_1, uintptr_t *out_eax)
{
    if (5 < (uint32_t)param_1)
    {
        param_1 = 0;
    }
    *out_eax = g_103579d0[(int32_t)((uint32_t)param_1)];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define focus_target_command_string(a0, a1) focus_target_command_string((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
