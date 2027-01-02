/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10270710 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Mdl_global_state_small_o_10270710.h"

uint32_t Mdl_global_state_small_o(uint32_t arg1, uint32_t arg2, struct o_100013c0_t3 *arg3, uint32_t in_eax, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t t1;
    if (arg3 == 0)
    {
        eax = in_eax;
    }
    else
    {
        t1 = *(uint32_t *)((unsigned char *)(*(struct o_10270790_v5 **)((unsigned char *)g_1099aed0 + XI_BY(0xa4, 0xc4) + ((int32_t)arg1) * XI_BY(172, 212))) + ((int32_t)arg2) * 20);
        arg3->f_0 = t1;
        eax = t1;
    }
    *out_edx = (uintptr_t)arg3;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_global_state_small_o(a0, a1, a2, a3, a4) Mdl_global_state_small_o((a0), (a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4))
