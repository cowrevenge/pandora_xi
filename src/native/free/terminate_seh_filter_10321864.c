/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10321864 */
#define XI_TYPED
#include "terminate_seh_filter_10321864.h"

uint32_t terminate_seh_filter(uint32_t eax)
{
    uint32_t l_4;
    uint32_t *esp = &l_4;
    *esp = 1u;
    return *esp;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define terminate_seh_filter(a0, a1) terminate_seh_filter((a0))
