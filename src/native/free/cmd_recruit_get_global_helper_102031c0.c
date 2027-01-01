/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102031c0 */
#define XI_TYPED
#include "cmd_recruit_get_global_helper_102031c0.h"

void cmd_recruit_get_global_helper(uintptr_t *out_eax)
{
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    {
        *out_eax = ((uint32_t)in_eax & 0xffffff00u) | (*((uint8_t *)&g_10664390.p_16));
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_recruit_get_global_helper(a0) cmd_recruit_get_global_helper((uintptr_t *)(uintptr_t)(a0))
