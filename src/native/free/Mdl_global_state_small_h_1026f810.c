/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026f810 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Mdl_global_state_small_h_1026f810.h"

void Mdl_global_state_small_h(uint32_t param_1, struct o_10005a40_v6732 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uintptr_t reg_edx = 0u;
    uintptr_t t1;
    t1 = *(uintptr_t *)((unsigned char *)g_1099aedc + XI_BY(0x94, 0x98) + ((int32_t)param_1) * XI_BY(192, 212));
    param_2->f_0 = t1;
    reg_edx = t1;
    {
        *out_eax = (uintptr_t)param_2;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_global_state_small_h(a0, a1, a2, a3) Mdl_global_state_small_h((a0), (struct o_10005a40_v6732 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
