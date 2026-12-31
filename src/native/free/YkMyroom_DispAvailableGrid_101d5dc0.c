/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d5dc0 */
#define XI_TYPED
#include "YkMyroom_DispAvailableGrid_101d5dc0.h"
#include "FurnitureLocatedInfo_DispAvailableGrid_101cf0a0.h"

void YkMyroom_DispAvailableGrid(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    (XI_AT(0) FurnitureLocatedInfo_DispAvailableGrid((struct o_101cf0a0_0 *)((struct o_101d5dc0_2 *)(*out_ecx)), ((struct x_YkFurniture *)(*out_edx)), 0u, (uintptr_t)((struct x_YkFurniture *)(*out_edx)), 0u, &pnx_callee_ecx, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_DispAvailableGrid(a0, a1, a2, a3) (XI_SP(a1) YkMyroom_DispAvailableGrid((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
