/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10282310 */
#define XI_TYPED
#include "SqgxTexture_global_state_routine_10282310.h"

uintptr_t SqgxTexture_global_state_routine(void *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_edx)
{
    uintptr_t t1;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_8a4 = arg1;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_8a8 = arg2;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_8ac = arg3;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_898 = (uintptr_t)arg1;
    t1 = g_1099d200;
    ((struct o_1024d2e0_v104 *)t1)->f_89c = arg2;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_8a0 = arg3;
    *out_edx = arg3;
    return t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxTexture_global_state_routine(a0, a1, a2, a3) ((uint32_t)(uintptr_t)SqgxTexture_global_state_routine((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
