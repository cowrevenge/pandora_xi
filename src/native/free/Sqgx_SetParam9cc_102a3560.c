/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a3560 */
#define XI_TYPED
#include "Sqgx_SetParam9cc_102a3560.h"

void Sqgx_SetParam9cc(uintptr_t param_1)
{
    double d1;
    d1 = (double)xi_as_f32((uint32_t)param_1);
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_9cc = (float)((float)d1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sqgx_SetParam9cc(a0) Sqgx_SetParam9cc((uintptr_t)(uintptr_t)(a0))
