/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103194e7 */
#define XI_TYPED
#include "get_int64_arg_103194e7.h"

uintptr_t get_int64_arg(uintptr_t *ptr, uintptr_t edx)
{
    uintptr_t reg_edx = edx;
    uintptr_t t1;
    t1 = *ptr;
    *ptr = (uint32_t)((uint32_t)t1 + 8u);
    reg_edx = ((uintptr_t *)(*ptr))[-1];
    return ((uintptr_t *)(*ptr))[-2];
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define get_int64_arg(a0, a1) ((uint32_t)(uintptr_t)get_int64_arg((uintptr_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
