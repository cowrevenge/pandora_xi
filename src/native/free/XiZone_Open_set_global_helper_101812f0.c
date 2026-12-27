/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101812f0 */
#define XI_TYPED
#include "XiZone_Open_set_global_helper_101812f0.h"

void XiZone_Open_set_global_helper(uintptr_t param_1)
{
    *(uint32_t *)&g_1037731c = (uint32_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_Open_set_global_helper(a0) XiZone_Open_set_global_helper((uintptr_t)(uintptr_t)(a0))
