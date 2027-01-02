/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008aba0 */
#define XI_TYPED
#include "XiEvent_CodeEntityRenderFlagsMulti_shared_step_1008aba0.h"

uint32_t XiEvent_CodeEntityRenderFlagsMulti_shared_step(uintptr_t arg1, uintptr_t arg2)
{
    uint32_t t1;
    uint32_t t2;
    t1 = (((uint32_t)arg2 & 1u) * 2u) ^ ((g_1047d6a8.a_0[(int32_t)((uint32_t)arg1)].f_0_4 & 0xffffff00u) | (g_1047d6a8.a_0[(int32_t)((uint32_t)arg1)].f_0_4 & 0xfdu));
    t2 = g_1047d6a8.a_0[(int32_t)((uint32_t)arg1)].f_0_4;
    g_1047d6a8.a_0[(int32_t)((uint32_t)arg1)].f_0_4 = t1;
    return (t2 & 0xffffff00u) | (t2 & 0xfdu);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeEntityRenderFlagsMulti_shared_step(a0, a1) XiEvent_CodeEntityRenderFlagsMulti_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
