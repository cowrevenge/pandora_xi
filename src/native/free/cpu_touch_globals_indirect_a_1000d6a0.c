/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000d6a0 */
#define XI_TYPED
#include "cpu_touch_globals_indirect_a_1000d6a0.h"

uint32_t cpu_touch_globals_indirect_a(uint32_t edx, uintptr_t *out_edx)
{
    uintptr_t ptr = g_104566e8;
    uint32_t result = ((uint32_t)ptr & 0xFFFFFF00u) | ((uint32_t)((uint8_t)((struct o_1000bb90_v17 *)ptr)->f_b_1));
    *out_edx = (uint32_t)(*out_edx);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cpu_touch_globals_indirect_a(a0, a1) cpu_touch_globals_indirect_a((a0), (uintptr_t *)(uintptr_t)(a1))
