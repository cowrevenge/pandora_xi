/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102833a0 */
#define XI_TYPED
#include "sqgxAmbient_102833a0.h"

void sqgxAmbient(uintptr_t param_1)
{
    double d1;
    d1 = (double)xi_as_f32((uint32_t)param_1);
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_768 = (float)((float)d1);
    g_109a2720 = 1u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxAmbient(a0) sqgxAmbient((uintptr_t)(uintptr_t)(a0))
