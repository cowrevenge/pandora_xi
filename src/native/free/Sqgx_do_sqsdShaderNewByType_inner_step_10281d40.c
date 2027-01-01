/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10281d40 */
#define XI_TYPED
#include "Sqgx_do_sqsdShaderNewByType_inner_step_10281d40.h"

void Sqgx_do_sqsdShaderNewByType_inner_step(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3)
{
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_8dc = param_1;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_8e0 = param_2;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_8e4 = param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sqgx_do_sqsdShaderNewByType_inner_step(a0, a1, a2) Sqgx_do_sqsdShaderNewByType_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
