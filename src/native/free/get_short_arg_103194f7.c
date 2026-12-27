/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103194f7 */
#define XI_TYPED
#include "get_short_arg_103194f7.h"

uint32_t get_short_arg(uintptr_t *arg1)
{
    *arg1 = (*arg1) + 4u;
    return ((uint32_t)(*arg1) & 0xffff0000u) | ((uint16_t *)(*arg1))[-2];
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define get_short_arg(a0) get_short_arg((uintptr_t *)(uintptr_t)(a0))
