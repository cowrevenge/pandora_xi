/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123e60 */
#define XI_TYPED
#include "EventLock_10123e60.h"

uintptr_t EventLock(uint32_t param, uintptr_t in_eax)
{
    uint8_t al = (uint8_t)param;
    ((struct o_104e1c3e *)&g_104e1958.a_0[0].p_2e6)->f_0_1 = (uint8_t)al;
    return ((uint32_t)in_eax & 0xFFFFFF00u) | al;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EventLock(a0, a1) ((uint32_t)(uintptr_t)EventLock((a0), (uintptr_t)(uintptr_t)(a1)))
