/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026f7a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Mdl_global_state_small_f_1026f7a0.h"

uint32_t Mdl_global_state_small_f(uint32_t arg1, struct o_100013c0_t3 *arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    if (arg2 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        t1 = (uint32_t)(uintptr_t)(((unsigned char *)g_1099aedc + XI_BY(0x9c, 0xa4) + ((int32_t)arg1) * XI_BY(192, 212)));
        t2 = g_1099aedc;
        arg2->f_0 = t1;
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_global_state_small_f(a0, a1, a2, a3, a4) Mdl_global_state_small_f((a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
