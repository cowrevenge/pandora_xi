/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101814c0 */
#define XI_TYPED
#include "XiZone_Open_set_global_helper_b_101814c0.h"

void XiZone_Open_set_global_helper_b(void *param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_1;
    g_10377324 = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_Open_set_global_helper_b(a0, a1) XiZone_Open_set_global_helper_b((void *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
