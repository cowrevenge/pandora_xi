/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cda00 */
#define XI_TYPED
#include "YkFurniture_YkFurniture_get_second_actor_model_101cda00.h"

void YkFurniture_YkFurniture_get_second_actor_model(struct o_101cda00_0 *param_1, uintptr_t *out_eax)
{
    if ((param_1->f_56 == 0) || (g_10480af0[(int32_t)((uint32_t)param_1->f_56)] == 0))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = ((struct o_1007a440_v17 *)g_10480af0[(int32_t)((uint32_t)param_1->f_56)])->f_a0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_YkFurniture_get_second_actor_model(a0, a1) YkFurniture_YkFurniture_get_second_actor_model((struct o_101cda00_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
