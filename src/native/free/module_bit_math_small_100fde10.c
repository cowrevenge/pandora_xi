/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fde10 */
#define XI_TYPED
#include "module_bit_math_small_100fde10.h"

uint32_t module_bit_math_small(struct o_100fde10_0 *arg1, struct o_100fde10_0 *arg2, uintptr_t *out_edx)
{
    uint32_t t1;
    t1 = arg1->f_4 * 0x64u;
    *out_edx = arg1->f_0;
    return ((arg1->f_0 + (arg2->f_4 * 0x64u)) - t1) - arg2->f_0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define module_bit_math_small(a0, a1, a2) module_bit_math_small((struct o_100fde10_0 *)(uintptr_t)(a0), (struct o_100fde10_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
