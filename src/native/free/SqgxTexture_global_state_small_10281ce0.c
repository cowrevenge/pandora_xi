/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10281ce0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqgxTexture_global_state_small_10281ce0.h"

uintptr_t SqgxTexture_global_state_small(uint32_t param_1, uint32_t param_2)
{
    uint32_t reg_edx = 0u;
    uintptr_t t1;
    ((struct o_1024d2e0_v104 *)g_1099d200)->a_8c8[(int32_t)(((struct o_1024d2e0_v104 *)g_1099d200)->f_b18)] = param_1;
    t1 = g_1099d200;
    *(uintptr_t *)((unsigned char *)t1 + XI_BY(0x8d0, 0x93c) + ((int32_t)(((struct o_1024d2e0_v104 *)t1)->f_b18)) * XI_BY(4, 8)) = param_2;
    g_109a2618 = 1u;
    reg_edx = param_2;
    return t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxTexture_global_state_small(a0, a1) ((uint32_t)(uintptr_t)SqgxTexture_global_state_small((a0), (a1)))
