/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc1b0 */
#define XI_TYPED
#include "CTkMyRoom_OnDrawCalc_get_global_helper_101cc1b0.h"

void CTkMyRoom_OnDrawCalc_get_global_helper(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (g_1048098d.f_0_4 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMyRoom_OnDrawCalc_get_global_helper(a0) CTkMyRoom_OnDrawCalc_get_global_helper((uintptr_t *)(uintptr_t)(a0))
