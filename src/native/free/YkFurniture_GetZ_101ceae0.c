/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ceae0 */
#define XI_TYPED
#include "YkFurniture_GetZ_101ceae0.h"

void YkFurniture_GetZ(struct o_101ceae0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->a_0[0].f_1c_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_GetZ(a0, a1) YkFurniture_GetZ((struct o_101ceae0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
