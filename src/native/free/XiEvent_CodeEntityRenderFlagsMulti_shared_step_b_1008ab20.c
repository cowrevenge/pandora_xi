/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008ab20 */
#define XI_TYPED
#include "XiEvent_CodeEntityRenderFlagsMulti_shared_step_b_1008ab20.h"

void XiEvent_CodeEntityRenderFlagsMulti_shared_step_b(uint32_t arg1, uint32_t arg2)
{
    uint32_t t1;
    uint32_t t2;
    t1 = ((arg2 & 1u) << 7u) ^ ((g_1047d6a8.a_0[(int32_t)arg1].f_0_4 & 0xffffff00u) | (g_1047d6a8.a_0[(int32_t)arg1].f_0_4 & 0x7fu));
    t2 = g_1047d6a8.a_0[(int32_t)arg1].f_0_4;
    g_1047d6a8.a_0[(int32_t)arg1].f_0_4 = t1;
    return;
}
