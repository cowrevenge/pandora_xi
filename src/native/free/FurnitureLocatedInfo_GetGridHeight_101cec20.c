/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cec20 */
#define XI_TYPED
#include "FurnitureLocatedInfo_GetGridHeight_101cec20.h"

void FurnitureLocatedInfo_GetGridHeight(struct o_101cec20_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1->a_6[(int32_t)((uint32_t)param_3 + ((uint32_t)param_2 * 0x1a))].f_0 / 10);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FurnitureLocatedInfo_GetGridHeight(a0, a1, a2, a3) FurnitureLocatedInfo_GetGridHeight((struct o_101cec20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
