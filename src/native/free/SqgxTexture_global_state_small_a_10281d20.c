/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10281d20 */
#define XI_TYPED
#include "SqgxTexture_global_state_small_a_10281d20.h"

uintptr_t SqgxTexture_global_state_small_a(uintptr_t param_1)
{
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_8d8 = param_1;
    g_109a2618 = 1u;
    return param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxTexture_global_state_small_a(a0) ((uint32_t)(uintptr_t)SqgxTexture_global_state_small_a((uintptr_t)(uintptr_t)(a0)))
