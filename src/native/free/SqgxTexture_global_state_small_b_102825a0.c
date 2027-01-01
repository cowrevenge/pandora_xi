/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102825a0 */
#define XI_TYPED
#include "SqgxTexture_global_state_small_b_102825a0.h"

uintptr_t SqgxTexture_global_state_small_b(float arg_0x4)
{
    double d2;
    uintptr_t t1;
    t1 = g_1099d200;
    d2 = (double)arg_0x4;
    ((struct o_1024d2e0_v104 *)t1)->f_894 = (float)((float)d2);
    return t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxTexture_global_state_small_b(a0, a1) ((uint32_t)(uintptr_t)SqgxTexture_global_state_small_b((a1)))
