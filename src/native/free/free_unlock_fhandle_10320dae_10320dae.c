/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10320dae */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_unlock_fhandle_10320dae_10320dae.h"

void free_unlock_fhandle_10320dae(uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t t1;
    uintptr_t t2;
    t1 = (uintptr_t)(&(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)arg1 & 0x1fu)].a_0[0].p_c);
    *out_edx = in_edx;
    XI_CALL((uintptr_t)g_10329188, 0x12u, (uintptr_t)0u, (uintptr_t)(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8))), (uintptr_t)0u, 1u, (uintptr_t)t1);
    t2 = (*out_edx);
    *out_edx = t2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_unlock_fhandle_10320dae(a0, a1, a2) free_unlock_fhandle_10320dae((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
