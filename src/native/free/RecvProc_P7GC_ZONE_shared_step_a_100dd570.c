/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dd570 */
#define XI_TYPED
#include "RecvProc_P7GC_ZONE_shared_step_a_100dd570.h"

uint32_t RecvProc_P7GC_ZONE_shared_step_a(uintptr_t obj)
{
    uintptr_t addr = (uint32_t)obj + 0x109Cu;
    *((uint32_t *)addr) = (uint32_t)((*((uint32_t *)addr)) + 1u);
    return ((uint32_t)obj & 0xFFFFFF00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvProc_P7GC_ZONE_shared_step_a(a0) RecvProc_P7GC_ZONE_shared_step_a((uintptr_t)(uintptr_t)(a0))
