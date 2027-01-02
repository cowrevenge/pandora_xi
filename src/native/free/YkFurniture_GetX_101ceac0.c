/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ceac0 */
#define XI_TYPED
#include "YkFurniture_GetX_101ceac0.h"

void YkFurniture_GetX(struct o_101ceac0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->a_0[0].f_14_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_GetX(a0, a1) YkFurniture_GetX((struct o_101ceac0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
