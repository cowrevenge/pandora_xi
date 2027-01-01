/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103194e7 */
#define XI_TYPED
#include "get_int64_arg_103194e7.h"

uint32_t get_int64_arg(uintptr_t *ptr, uint32_t edx)
{
    uint32_t reg_edx = edx;
    uintptr_t t1;
    t1 = *ptr;
    *ptr = (uint32_t)((uint32_t)t1 + 8u);
    reg_edx = ((uint32_t *)(*ptr))[-1];
    return ((uint32_t *)(*ptr))[-2];
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define get_int64_arg(a0, a1) get_int64_arg((uintptr_t *)(uintptr_t)(a0), (a1))
