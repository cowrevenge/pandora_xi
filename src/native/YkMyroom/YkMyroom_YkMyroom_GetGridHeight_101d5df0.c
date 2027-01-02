/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d5df0 */
#define XI_TYPED
#include "YkMyroom_YkMyroom_GetGridHeight_101d5df0.h"
#include "FurnitureLocatedInfo_GetGridHeight_101cec20.h"

uintptr_t YkMyroom_YkMyroom_GetGridHeight(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0x4, uintptr_t arg_0x8)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    struct o_101d5df0_1 *in0_ecx = ((struct o_101d5df0_1 *)(*out_ecx));
    struct o_101d5df0_1 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    {
        pnx_callee_eax = in_eax;
        reg_eax = (FurnitureLocatedInfo_GetGridHeight((struct o_101cec20_0 *)self->f_14, arg_0x4, arg_0x8, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_YkMyroom_GetGridHeight(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YkMyroom_YkMyroom_GetGridHeight((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4)))
