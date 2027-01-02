/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cead0 */
#define XI_TYPED
#include "YkFurniture_GetY_101cead0.h"

void YkFurniture_GetY(struct o_101cead0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->a_0[0].f_18_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_GetY(a0, a1) YkFurniture_GetY((struct o_101cead0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
