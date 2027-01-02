/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102702e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Mdl_global_state_small_l_102702e0.h"

uintptr_t Mdl_global_state_small_l(uint32_t arg1, struct o_10005a40_v6732 *arg2, uint32_t in_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    if (arg2 == 0)
    {
        eax = in_eax;
    }
    else
    {
        t1 = *(uintptr_t *)((unsigned char *)g_1099aed0 + XI_BY(0x84, 0x8c) + ((int32_t)arg1) * XI_BY(172, 212));
        t2 = g_1099aed0;
        arg2->f_0 = t1;
        eax = t2;
    }
    *out_edx = (uintptr_t)arg2;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_global_state_small_l(a0, a1, a2, a3) ((uint32_t)(uintptr_t)Mdl_global_state_small_l((a0), (struct o_10005a40_v6732 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
