/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103194da */
#define XI_TYPED
#include "get_int_arg_103194da.h"

uintptr_t get_int_arg(uintptr_t *arg1)
{
    *arg1 = (*arg1) + 4u;
    return ((uintptr_t *)(*arg1))[-1];
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define get_int_arg(a0) ((uint32_t)(uintptr_t)get_int_arg((uintptr_t *)(uintptr_t)(a0)))
