/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008a9e0 */
#define XI_TYPED
#include "ZoneSetUp_shared_step_b_1008a9e0.h"

void ZoneSetUp_shared_step_b(uint32_t arg1, uint32_t arg2)
{
    uint32_t t1;
    uint32_t t2;
    t1 = ((arg2 & 1u) << 2u) ^ ((g_1047d6a8.a_0[(int32_t)arg1].f_0_4 & 0xffffff00u) | (g_1047d6a8.a_0[(int32_t)arg1].f_0_4 & 0xfbu));
    t2 = g_1047d6a8.a_0[(int32_t)arg1].f_0_4;
    g_1047d6a8.a_0[(int32_t)arg1].f_0_4 = t1;
    return;
}
