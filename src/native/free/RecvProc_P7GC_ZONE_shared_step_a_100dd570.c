/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dd570 */
#define XI_TYPED
#include "RecvProc_P7GC_ZONE_shared_step_a_100dd570.h"

uint32_t RecvProc_P7GC_ZONE_shared_step_a(uint32_t obj)
{
    uintptr_t addr = obj + 0x109Cu;
    *((uint32_t *)addr) = (uint32_t)((*((uint32_t *)addr)) + 1u);
    return (obj & 0xFFFFFF00u) | 1u;
    return 0u;
}
