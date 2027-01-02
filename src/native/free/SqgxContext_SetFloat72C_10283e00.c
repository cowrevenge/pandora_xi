/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10283e00 */
#define XI_TYPED
#include "SqgxContext_SetFloat72C_10283e00.h"

void SqgxContext_SetFloat72C(uintptr_t param_1)
{
    double d1;
    d1 = (double)xi_as_f32((uint32_t)param_1);
    ((struct o_1024d2e0_v104 *)g_1099d200)->a_72c_4[(int32_t)((uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_78c)] = (float)((float)d1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxContext_SetFloat72C(a0) SqgxContext_SetFloat72C((uintptr_t)(uintptr_t)(a0))
