/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d5dc0 */
#define XI_TYPED
#include "YkMyroom_DispAvailableGrid_101d5dc0.h"
#include "FurnitureLocatedInfo_DispAvailableGrid_101cf0a0.h"

uintptr_t YkMyroom_DispAvailableGrid(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, struct x_YkFurniture *arg_0x4)
{
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    struct o_101d5dc0_2 *in0_ecx = ((struct o_101d5dc0_2 *)(*out_ecx));
    struct o_101d5dc0_2 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    return FurnitureLocatedInfo_DispAvailableGrid((struct o_101cf0a0_0 *)self->f_14, arg_0x4, reg_edi, in_edx, reg_esi, out_ecx, out_edx);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_DispAvailableGrid(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YkMyroom_DispAvailableGrid((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (struct x_YkFurniture *)(uintptr_t)(a4)))
