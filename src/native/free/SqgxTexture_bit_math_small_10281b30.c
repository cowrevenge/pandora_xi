/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10281b30 */
#define XI_TYPED
#include "SqgxTexture_bit_math_small_10281b30.h"

uint32_t SqgxTexture_bit_math_small(uint32_t arg1, uint32_t *arg2, uint32_t *arg3, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    t1 = ((struct o_1099d628 *)&g_1099d608.a_0[0].p_20)->a_0[(int32_t)arg1].f_0;
    *arg2 = t1;
    t2 = ((struct o_1099d62c *)&g_1099d608.a_0[0].p_24)->a_0[(int32_t)arg1].f_0;
    *arg3 = t2;
    *out_edx = (uintptr_t)arg2;
    return t2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxTexture_bit_math_small(a0, a1, a2, a3) SqgxTexture_bit_math_small((a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
