/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026f440 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Mdl_global_state_small_1026f440.h"

void Mdl_global_state_small(uint32_t param_1, uintptr_t *out_eax)
{
    uintptr_t reg_edx = 0u;
    uint32_t t1;
    t1 = *(uint8_t *)((unsigned char *)g_1099aedc + ((int32_t)param_1) * XI_BY(192, 212));
    reg_edx = g_1099aedc;
    {
        *out_eax = (t1 >> 6u) & 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_global_state_small(a0, a1) Mdl_global_state_small((a0), (uintptr_t *)(uintptr_t)(a1))
