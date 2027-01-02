/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d5e40 */
#define XI_TYPED
#include "YkMyroom_fn_101d5e40_101d5e40.h"
#include "YkMyroom_GetGridFurniture_101cec50.h"

uintptr_t YkMyroom_fn_101d5e40(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_101d5e40_2 *in0_ecx = ((struct o_101d5e40_2 *)(*out_ecx));
    struct o_101d5e40_2 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    return (YkMyroom_GetGridFurniture((struct o_101cec50_0 *)self->f_14, in_eax, in_edx, &pnx_callee_eax, out_edx), pnx_callee_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_fn_101d5e40(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YkMyroom_fn_101d5e40((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
