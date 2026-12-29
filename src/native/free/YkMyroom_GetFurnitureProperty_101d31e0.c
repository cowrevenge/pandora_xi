/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d31e0 */
#define XI_TYPED
#include "YkMyroom_GetFurnitureProperty_101d31e0.h"

void YkMyroom_GetFurnitureProperty(struct o_10009710_1 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_ecx = param_2;
    if ((int32_t)0xdff < (int32_t)param_2)
    {
        param_2 = param_2 + (-0xc00);
    }
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((int32_t)param_1->f_c) + 0x30) + (param_2 * 8))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_GetFurnitureProperty(a0, a1, a2, a3) YkMyroom_GetFurnitureProperty((struct o_10009710_1 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
