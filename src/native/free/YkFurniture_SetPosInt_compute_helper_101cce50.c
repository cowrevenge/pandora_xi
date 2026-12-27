/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cce50 */
#define XI_TYPED
#include "YkFurniture_SetPosInt_compute_helper_101cce50.h"

void YkFurniture_SetPosInt_compute_helper(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1037d7b4.a_0[(int32_t)((uint32_t)param_1)]);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_SetPosInt_compute_helper(a0, a1) YkFurniture_SetPosInt_compute_helper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
