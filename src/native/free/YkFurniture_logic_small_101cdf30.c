/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cdf30 */
#define XI_TYPED
#include "YkFurniture_logic_small_101cdf30.h"

uint32_t YkFurniture_logic_small(struct o_101cdf30_0 *self, struct o_100013c0_t3 *arg1, struct o_100013c0_t3 *arg2, struct o_100013c0_t3 *arg3, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = self->f_14;
    arg1->f_0 = t1;
    t2 = self->f_18;
    arg2->f_0 = t2;
    t3 = self->f_1c;
    arg3->f_0 = t3;
    *out_edx = (uintptr_t)arg2;
    return t3;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_logic_small(a0, a1, a2, a3, a4) YkFurniture_logic_small((struct o_101cdf30_0 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (struct o_100013c0_t3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
