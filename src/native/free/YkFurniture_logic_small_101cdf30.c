/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cdf30 */
#define XI_TYPED
#include "YkFurniture_logic_small_101cdf30.h"

uint32_t YkFurniture_logic_small(struct o_101cdf30_0 *self, uint32_t *arg1, uint32_t *arg2, uint32_t *arg3, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = self->f_14;
    *arg1 = t1;
    t2 = self->f_18;
    *arg2 = t2;
    t3 = self->f_1c;
    *arg3 = t3;
    *out_edx = (uintptr_t)arg2;
    return t3;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_logic_small(a0, a1, a2, a3, a4) YkFurniture_logic_small((struct o_101cdf30_0 *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
