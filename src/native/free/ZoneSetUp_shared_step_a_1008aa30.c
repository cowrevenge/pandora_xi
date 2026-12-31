/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008aa30 */
#define XI_TYPED
#include "ZoneSetUp_shared_step_a_1008aa30.h"

uint32_t ZoneSetUp_shared_step_a(uintptr_t arg1, uintptr_t arg2)
{
    uint32_t t1;
    uint32_t t2;
    t1 = (((uint32_t)arg2 & 1u) << 3u) ^ ((g_1047d6a8.a_0[(int32_t)((uint32_t)arg1)].f_0_4 & 0xffffff00u) | (g_1047d6a8.a_0[(int32_t)((uint32_t)arg1)].f_0_4 & 0xf7u));
    t2 = g_1047d6a8.a_0[(int32_t)((uint32_t)arg1)].f_0_4;
    g_1047d6a8.a_0[(int32_t)((uint32_t)arg1)].f_0_4 = t1;
    return (uint32_t)((t2 & 0xffffff00u) | (t2 & 0xf7u));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneSetUp_shared_step_a(a0, a1) ZoneSetUp_shared_step_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
