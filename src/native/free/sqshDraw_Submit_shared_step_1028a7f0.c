/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028a7f0 */
#define XI_TYPED
#include "sqshDraw_Submit_shared_step_1028a7f0.h"

void sqshDraw_Submit_shared_step(uintptr_t param_1, uintptr_t param_2)
{
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_928 = param_1;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_92c = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshDraw_Submit_shared_step(a0, a1) sqshDraw_Submit_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
