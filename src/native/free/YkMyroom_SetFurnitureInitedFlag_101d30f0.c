/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d30f0 */
#define XI_TYPED
#include "YkMyroom_SetFurnitureInitedFlag_101d30f0.h"

void YkMyroom_SetFurnitureInitedFlag(struct o_101d30f0_0 *param_1, uintptr_t *out_eax)
{
    if ((param_1->f_7e6 == 0) || (g_10480af0[(int32_t)((uint32_t)param_1->f_7e6)] == 0))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = ((struct o_1007a440_v17 *)g_10480af0[(int32_t)((uint32_t)param_1->f_7e6)])->f_a0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_SetFurnitureInitedFlag(a0, a1) YkMyroom_SetFurnitureInitedFlag((struct o_101d30f0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
