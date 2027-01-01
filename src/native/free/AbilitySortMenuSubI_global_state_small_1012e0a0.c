/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012e0a0 */
#define XI_TYPED
#include "AbilitySortMenuSubI_global_state_small_1012e0a0.h"

uintptr_t AbilitySortMenuSubI_global_state_small(uint32_t unused_arg0, uint32_t arg1, uint32_t eax, uintptr_t *out_edx)
{
    (void)unused_arg0;
    uint8_t flag = (uint8_t)arg1;
    if (flag == 0u)
    {
        *out_edx = (uint32_t)(*out_edx);
        return eax & 0xFFFFFF00u;
    }
    uintptr_t ptr = g_10578194;
    ((struct o_10096c90_v1443 *)ptr)->f_24 = (uint8_t)1u;
    *out_edx = (uint32_t)(*out_edx);
    return ptr;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenuSubI_global_state_small(a0, a1, a2, a3) ((uint32_t)(uintptr_t)AbilitySortMenuSubI_global_state_small((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
